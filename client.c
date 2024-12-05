/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 15:05:47 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/05 17:38:06 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/libftprintf.h"
#include "libft/libft.h"
#include <signal.h>
#include <stdlib.h>
#include <unistd.h>

volatile int	g_ack = 0;

void	get_ack(int signo)
{
	if (signo == SIGUSR1)
		g_ack = 1;
}

void	send_char(__pid_t pid, unsigned char c)
{
	size_t	index_char;
	int		bit;

	index_char = 8;
	while (index_char--)
	{
		bit = (c & (1 << index_char));
		if (!bit)
			kill(pid, SIGUSR1);
		if (bit)
			kill(pid, SIGUSR2);
		while (!g_ack)
			pause();
		g_ack = 0;
	}
}

int	main(int argc, char *argv[])
{
	__pid_t	pid;
	size_t	index;

	if (argc != 3)
	{
		ft_printf("usage: ./client <server_pid> <message_string>\n");
		exit(EXIT_FAILURE);
	}
	pid = ft_atoi(argv[1]);
	if (pid <= 0)
	{
		ft_printf("%i is a bad pid\n", pid);
		exit(EXIT_FAILURE);
	}
	signal(SIGUSR1, &get_ack);
	index = 0;
	while (argv[2][index])
	{
		send_char(pid, argv[2][index]);
		index++;
	}
	send_char(pid, '\n');
	return (EXIT_SUCCESS);
}

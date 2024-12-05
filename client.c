/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 15:05:47 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/05 16:38:48 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/libftprintf.h"
#include "libft/libft.h"
#include <signal.h>
#include <stdlib.h>

int	main(int argc, char *argv[])
{
	__pid_t	pid;
	size_t	index;
	size_t	index_char;
	int		bit;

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
	index = 0;
	while (argv[2][index])
	{
		index_char = 8;
		while (index_char--)
		{
			bit = (argv[2][index] & 1 << index_char);
			if (!bit)
				kill(pid, SIGUSR1);
			if (bit)
				kill(pid, SIGUSR2);
		}
		index++;
	}
	return (EXIT_SUCCESS);
}

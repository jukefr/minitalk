/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 15:05:47 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/05 16:16:42 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/libftprintf.h"
#include "libft/libft.h"
#include <stdlib.h>
#include <signal.h>

int	main(int argc, char *argv[])
{
	__pid_t	pid;
	int		data;

	if (argc != 3)
	{
		ft_printf("usage: ./client <server_pid> <message_string>\n");
		exit(EXIT_FAILURE);
	}
	pid = ft_atoi(argv[1]);
	data = ft_atoi(argv[2]);
	if (pid <= 0)
	{
		ft_printf("%i is a bad pid\n", pid);
		exit(EXIT_FAILURE);
	}
	kill(pid, data == 0 ? SIGUSR1 : SIGUSR2);
	return (EXIT_SUCCESS);
}

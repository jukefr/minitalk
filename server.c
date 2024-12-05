/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 15:06:30 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/05 16:22:26 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// https://koor.fr/C/csignal/signal.wp
// https://koor.fr/C/csignal/csignal.wp

#include "ft_printf/libftprintf.h"
#include <signal.h>
#include <stdlib.h>
#include <unistd.h>

void	handle_signal(int code)
{
	if (code == SIGUSR1)
	{
		ft_printf("SIGUSR1\n");
	}
	if (code == SIGUSR2)
	{
		ft_printf("SIGUSR2\n");
	}
}

int	main(void)
{
	__pid_t	pid;

	pid = getpid();
	ft_printf("%i\n", pid);
	signal(SIGUSR1, &handle_signal);
	signal(SIGUSR2, &handle_signal);
	while (1)
	{
	}
	return (EXIT_SUCCESS);
}

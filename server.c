/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 15:06:30 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/05 17:31:58 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/libftprintf.h"
#include <signal.h>
#include <stdlib.h>
#include <unistd.h>

void	handle_signal(int signo, siginfo_t *info, void *context)
{
	static unsigned char	c;
	static int				bit_count;
	__pid_t					client_pid;

	client_pid = info->si_pid;
	if (signo == SIGUSR1)
	{
		bit_count++;
	}
	if (signo == SIGUSR2)
	{
		c |= (1 << (7 - bit_count));
		bit_count++;
	}
	if (bit_count == 8)
	{
		ft_printf("%c", c);
		bit_count = 0;
		c = 0;
	}
	kill(client_pid, SIGUSR1);
	(void)context;
}

int	main(void)
{
	__pid_t				pid;
	struct sigaction	sig_action;

	pid = getpid();
	if (!pid)
	{
		ft_printf("there was an error getting pid");
		exit(EXIT_FAILURE);
	}
	sig_action.sa_flags = SA_SIGINFO;
	sig_action.sa_sigaction = handle_signal;
	ft_printf("%i\n", pid);
	sigaction(SIGUSR1, &sig_action, NULL);
	sigaction(SIGUSR2, &sig_action, NULL);
	while (1)
	{
		pause();
	}
	return (EXIT_SUCCESS);
}

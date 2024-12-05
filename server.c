/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 15:06:30 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/05 17:04:35 by kjullien         ###   ########.fr       */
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
	static unsigned char	c;
	static int				bit_count;

	if (code == SIGUSR1)
	{
		bit_count++;
	}
	if (code == SIGUSR2)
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
		pause();
	}
	return (EXIT_SUCCESS);
}

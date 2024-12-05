/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 15:06:30 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/05 15:30:22 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// https://koor.fr/C/csignal/signal.wp
// https://koor.fr/C/csignal/csignal.wp

#include "ft_printf/libftprintf.h"
#include <stdlib.h>
#include <unistd.h>

int	main(void)
{
	__pid_t	pid;

	pid = getpid();
	ft_printf("%i\n", pid);
	while (1)
	{
	};
	return (EXIT_SUCCESS);
}

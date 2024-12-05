/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 15:05:47 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/05 15:39:58 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/libftprintf.h"
#include <stdlib.h>

int	main(int argc, char *argv[])
{
	if (argc != 3)
	{
		ft_printf("usage: ./client <server_pid> <message_string>\n");
		exit(EXIT_FAILURE);
	}
	(void)argv;
	return (EXIT_SUCCESS);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmagable <gmagable@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 15:16:45 by gmagable          #+#    #+#             */
/*   Updated: 2025/12/06 14:14:29 by gmagable         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_atoi(const char *src)
{
	int	sign;
	int	result;

	sign = 1;
	result = 0;
	while (*src == ' ' || (*src >= 9 && *src <= 13))
		src++;
	if (*src == '-' || *src == '+')
	{
		if (*src == '-')
			sign = -1;
		src++;
	}
	while (*src >= '0' && *src <= '9')
	{
		result = result * 10 + (*src - '0');
		src++;
	}
	return (sign * result);
}

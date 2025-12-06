/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmagable <gmagable@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 14:21:43 by gmagable          #+#    #+#             */
/*   Updated: 2025/12/06 13:57:55 by gmagable         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	ds_len;
	size_t	sr_len;
	size_t	i;

	ds_len = ft_strlen(dst);
	sr_len = ft_strlen(src);
	i = 0;
	if (dstsize <= ds_len)
		return (dstsize + sr_len);
	while (src[i] && ds_len + i < dstsize - 1)
	{
		dst[ds_len + i] = src[i];
		i++;
	}
	dst[ds_len + i] = '\0';
	return (ds_len + sr_len);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rniyonku <rniyonku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:14:04 by rniyonku          #+#    #+#             */
/*   Updated: 2025/11/10 20:14:07 by rniyonku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ft_isprint.c
 * Checks if the character is printable (32–126)
 */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

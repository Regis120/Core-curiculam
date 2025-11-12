/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rniyonku <rniyonku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:13:46 by rniyonku          #+#    #+#             */
/*   Updated: 2025/11/10 20:13:49 by rniyonku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ft_isascii.c
 * Checks if the character is in ASCII range (0–127)
 */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

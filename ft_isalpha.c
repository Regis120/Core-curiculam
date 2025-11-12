/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rniyonku <rniyonku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:13:36 by rniyonku          #+#    #+#             */
/*   Updated: 2025/11/10 20:13:39 by rniyonku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ft_isalpha.c
 * Checks if the character is a letter (A-Z or a-z)
 * Returns 1 if true, 0 if false
 */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		return (1);
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rniyonku <rniyonku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:15:33 by rniyonku          #+#    #+#             */
/*   Updated: 2025/11/10 20:15:36 by rniyonku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ft_putchar_fd.c
 * Write the character 'c' to the given file descriptor 'fd'.
 */

#include "libft.h"
#include <unistd.h>

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

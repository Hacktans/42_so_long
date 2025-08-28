/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadalici <hadalici@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 05:27:32 by hadalici          #+#    #+#             */
/*   Updated: 2025/04/08 05:30:13 by hadalici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	cp_map_arguments(t_map *dst, t_map *src)
{
	dst->map = src->map;
	dst->map_x = src->map_x;
	dst->map_y = src->map_y;
	dst->p_x = src->p_x;
	dst->p_y = src->p_y;
	dst->e_x = src->e_x;
	dst->e_y = src->e_y;
	dst->e_c = src->e_c;
	dst->c_c = src->c_c;
	dst->p_c = src->p_c;
	dst->current_coin = src->current_coin;
}

void	ft_putstr(int key, char *msg)
{
	int	i;

	i = 0;
	if (key == 1)
	{
		while (msg[i])
		{
			write(1, &msg[i], 1);
			i++;
		}
	}
	else
	{
		while (msg[i])
		{
			write(1, &msg[i], 1);
			i++;
		}
		exit(1);
	}
}

void	free_map(t_map *map)
{
	int	i;

	i = 0;
	if (!map || !map->map)
		return ;
	while (map->map[i])
	{
		free(map->map[i]);
		i++;
	}
	free(map->map);
}

char	*ft_strdup(const char *s1)
{
	int		i;
	char	*dest;
	int		len;

	i = 0;
	len = 0;
	while (s1[len] != '\0')
		len++;
	dest = (char *)malloc((len + 1) * sizeof(char));
	if (!dest)
		return (0);
	while (s1[i] != '\0')
	{
		dest[i] = s1[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

void	ft_putnbr(int nb)
{
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
	}
	else
	{
		if (nb < 0)
		{
			write(1, "-", 1);
			nb = nb * -1;
		}
		if (nb < 10)
		{
			nb = nb + '0';
			write(1, &nb, 1);
		}
		else
		{
			ft_putnbr(nb / 10);
			ft_putnbr(nb % 10);
		}
	}
}

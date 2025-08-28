/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_set_int.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadalici <hadalici@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 03:24:48 by hadalici          #+#    #+#             */
/*   Updated: 2025/04/08 03:26:37 by hadalici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	set_int(t_map *map, t_mlx *mlx)
{
	map->map = NULL;
	map->map_x = 0;
	map->map_y = 0;
	map->p_x = 0;
	map->p_y = 0;
	map->e_x = 0;
	map->e_y = 0;
	map->e_c = 0;
	map->c_c = 0;
	map->p_c = 0;
	map->current_coin = 0;
	mlx->x = 0;
	mlx->x1 = 0;
	mlx->y = 0;
	mlx->y1 = 0;
}

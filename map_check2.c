/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_check2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadalici <hadalici@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 04:30:13 by hadalici          #+#    #+#             */
/*   Updated: 2025/04/08 12:10:15 by hadalici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	check_walls(t_map *map)
{
	int	i;

	i = 0;
	while (map->map[0][i])
	{
		if (map->map[0][i] != '1' && map->map[0][i] != '\n')
			return (0);
		i++;
	}
	i = 0;
	while (map->map[map->map_y - 1][i])
	{
		if (map->map[map->map_y - 1][i] != '1'
			&& map->map[map->map_y - 1][i] != '\0')
			return (0);
		i++;
	}
	i = 1;
	while (map->map[i])
	{
		if (map->map[i][0] != '1' || map->map[i][map->map_x - 1] != '1')
			return (0);
		i++;
	}
	return (1);
}

static void	player_axis(t_map *map, int i, int j)
{
	map->p_x = j;
	map->p_y = i;
	map->p_c++;
}

static void	exit_axis(t_map *map, int i, int j)
{
	map->e_x = j;
	map->e_y = i;
	map->e_c++;
}

int	check_nums(t_map *map)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (map->map[i])
	{
		j = 0;
		while (map->map[i][j])
		{
			if (map->map[i][j] == 'P')
				player_axis(map, i, j);
			if (map->map[i][j] == 'E')
				exit_axis(map, i, j);
			if (map->map[i][j] == 'C')
				map->c_c++;
			j++;
		}
		i++;
	}
	if (map->p_c != 1 || map->e_c != 1 || map->c_c == 0)
		return (0);
	return (1);
}

int	ft_exit(int key, t_mlx *mlx)
{
	(void)key;
	mlx_destroy_image(mlx->init, mlx->b);
	mlx_destroy_image(mlx->init, mlx->c);
	mlx_destroy_image(mlx->init, mlx->p);
	mlx_destroy_image(mlx->init, mlx->e);
	mlx_destroy_image(mlx->init, mlx->w);
	mlx_destroy_window(mlx->init, mlx->win);
	mlx_destroy_display(mlx->init);
	free(mlx->init);
	free_map(&mlx->map);
	exit(0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadalici <hadalici@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 02:48:59 by hadalici          #+#    #+#             */
/*   Updated: 2025/04/08 03:24:25 by hadalici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	error_map_free(char *err, t_map *map)
{
	int	i;

	i = 0;
	while (err[i])
	{
		write(1, &err[i], 1);
		i++;
	}
	free_map(map);
	exit(1);
}

void	free_cp_map(char **map)
{
	int	i;

	i = 0;
	while (map[i])
	{
		free(map[i]);
		i++;
	}
	free(map);
}

void	exit_game(t_map *map, t_mlx	*mlx)
{
	mlx_destroy_image(mlx->init, mlx->b);
	mlx_destroy_image(mlx->init, mlx->c);
	mlx_destroy_image(mlx->init, mlx->p);
	mlx_destroy_image(mlx->init, mlx->e);
	mlx_destroy_image(mlx->init, mlx->w);
	mlx_destroy_window(mlx->init, mlx->win);
	mlx_destroy_display(mlx->init);
	free(mlx->init);
	free_map(map);
	exit(0);
}

int	close_window(t_mlx *mlx)
{
	t_map	*map;

	map = &mlx->map;
	exit_game(map, mlx);
	return (0);
}

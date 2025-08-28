/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadalici <hadalici@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 04:49:10 by hadalici          #+#    #+#             */
/*   Updated: 2025/04/11 16:30:01 by hadalici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	exit_check(t_map *map)
{
	if ((map->map[map->p_y][map->p_x + 1] == 'E'
		|| map->map[map->p_y][map->p_x - 1] == 'E'
		|| map->map[map->p_y + 1][map->p_x] == 'E'
		|| map->map[map->p_y - 1][map->p_x] == 'E')
		&& map->current_coin == map->c_c)
		return (0);
	return (1);
}

void	ft_move_chk(int key, t_map *map, t_mlx *mlx)
{
	if (key == 100 && map->map[map->p_y][map->p_x + 1] == 'E'
		&& map->c_c == map->current_coin)
		exit_game(map, mlx);
	if (key == 97 && map->map[map->p_y][map->p_x - 1] == 'E'
		&& map->c_c == map->current_coin)
		exit_game(map, mlx);
	if (key == 115 && map->map[map->p_y + 1][map->p_x] == 'E'
		&& map->c_c == map->current_coin)
		exit_game(map, mlx);
	if (key == 119 && map->map[map->p_y - 1][map->p_x] == 'E'
		&& map->c_c == map->current_coin)
		exit_game(map, mlx);
}

static int	ft_movement(int key, t_mlx *mlx)
{
	static int	move = 1;
	t_map		*map;

	map = &mlx->map;
	if (key != 100 && key != 97 && key != 119 && key != 115 && key != 65307)
		return (1);
	if (key == 65307)
		exit_game(map, mlx);
	if (key == 100 && map->map[map->p_y][map->p_x + 1] != '1')
		handle_right(&move, map, mlx);
	if (key == 97 && map->map[map->p_y][map->p_x - 1] != '1')
		handle_left(&move, map, mlx);
	if (key == 115 && map->map[map->p_y + 1][map->p_x] != '1')
		handle_down(&move, map, mlx);
	if (key == 119 && map->map[map->p_y - 1][map->p_x] != '1')
		handle_up(&move, map, mlx);
	put_picture(mlx, map);
	return (0);
}

void	run_game(t_map *map, t_mlx *mlx)
{
	int	x;
	int	y;

	map->current_coin = 0;
	x = map->map_x * 64;
	y = map->map_y * 64;
	mlx->init = mlx_init();
	xpm_to_img(mlx, map);
	mlx->win = mlx_new_window(mlx->init, x, y, "so_long");
	cp_map_arguments(&mlx->map, map);
	put_picture(mlx, map);
	mlx_hook(mlx->win, 17, 1, close_window, mlx);
	mlx_hook(mlx->win, 2, 1, ft_movement, mlx);
	mlx_loop(mlx->init);
}

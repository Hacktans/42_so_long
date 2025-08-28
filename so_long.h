/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadalici <hadalici@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 05:30:46 by hadalici          #+#    #+#             */
/*   Updated: 2025/04/08 09:25:16 by hadalici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <stdlib.h>
# include "minilibx-linux/mlx.h"
# include "gnl/get_next_line.h"
# include <fcntl.h>
# include <unistd.h>

typedef struct s_map
{
	char	**map;
	int		map_x;
	int		map_y;
	int		p_x;
	int		p_y;
	int		e_x;
	int		e_y;
	int		e_c;
	int		c_c;
	int		p_c;
	int		current_coin;
}	t_map;

typedef struct s_mlx
{
	char	*p_p;
	char	*w_p;
	char	*e_p;
	char	*b_p;
	char	*c_p;
	int		x;
	int		y;
	int		x1;
	int		y1;
	void	*p;
	void	*w;
	void	*e;
	void	*b;
	void	*c;
	void	*win;
	void	*init;
	t_map	map;
}	t_mlx;

void	ft_putstr(int key, char *msg);
void	get_map(char *name, t_map *map);
void	map_checks(char *name, t_map *map);
int		check_name(char *name);
void	rectangle_check(t_map *map);
void	free_map(t_map *map);
int		check_chars(t_map *map);
int		check_nums(t_map *map);
int		check_walls(t_map *map);
char	*ft_strdup(const char *s1);
void	check_path(t_map *map);
void	run_game(t_map *map, t_mlx *mlx);
void	put_picture(t_mlx *mlx, t_map *map);
void	xpm_to_img(t_mlx *mlx, t_map *map);
void	cp_map_arguments(t_map *dst, t_map *src);
void	ft_putnbr(int nb);
int		ft_exit(int key, t_mlx *mlx);
void	error_map_free(char *err, t_map *map);
void	free_cp_map(char **map);
void	exit_game(t_map *map, t_mlx	*mlx);
void	ft_move_left(int *move, t_map *map);
void	ft_move_right(int *move, t_map *map);
void	ft_move_up(int *move, t_map *map);
void	ft_move_down(int *move, t_map *map);
int		exit_check(t_map *map);
void	set_int(t_map *map, t_mlx *mlx);
int		close_window(t_mlx *mlx);
void	ex_chk(t_map *map, t_mlx *mlx);
void	handle_right(int *move, t_map *map, t_mlx *mlx);
void	handle_left(int *move, t_map *map, t_mlx *mlx);
void	handle_up(int *move, t_map *map, t_mlx *mlx);
void	handle_down(int *move, t_map *map, t_mlx *mlx);
void	ft_move_chk(int key, t_map *map, t_mlx *mlx);
int		get_line_c(char *name);

#endif
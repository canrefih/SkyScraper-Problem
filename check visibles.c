/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: recan <recan@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:25:24 by saouissi          #+#    #+#             */
/*   Updated: 2025/08/31 13:50:13 by saouissi         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

void	putstr(char *s)
{
	while (*s)
		write(1, s++, 1);
}

void	print_grid(int grid[4][4])
{
	char	c;
	int		i;
	int		j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			c = grid[i][j] + '0';
			write(1, &c, 1);
			if (j < 3)
				write(1, " ", 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

int	count_visible_boxes(int *boxes, int size)
{
	int	max;
	int	count;
	int	i;

	max = 0;
	count = 0;
	i = 0;
	while (i < size)
	{
		if (boxes[i] > max)
		{
			max = boxes[i];
			count++;
		}
		i++;
	}
	return (count);
}

int	check_row(int grid[4][4], int tips[16], int row)
{
	int	boxes[4];
	int	i;

	i = 0;
	while (i < 4)
	{
		boxes[i] = grid[row][i];
		i++;
	}
	if (count_visible_boxes(boxes, 4) != tips[8 + row])
		return (0);
	i = 0;
	while (i < 4)
	{
		boxes[i] = grid[row][3 - i];
		i++;
	}
	if (count_visible_boxes(boxes, 4) != tips[12 + row])
		return (0);
	return (1);
}

int	check_col(int grid[4][4], int tips[16], int col)
{
	int	boxes[4];
	int	i;

	i = 0;
	while (i < 4)
	{
		boxes[i] = grid[i][col];
		i++;
	}
	if (count_visible_boxes(boxes, 4) != tips[col])
		return (0);
	i = 0;
	while (i < 4)
	{
		boxes[i] = grid[3 - i][col];
		i++;
	}
	if (count_visible_boxes(boxes, 4) != tips[4 + col])
		return (0);
	return (1);
}

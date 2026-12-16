/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:49:54 by athiery           #+#    #+#             */
/*   Updated: 2026/12/15 16:05:58 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdarg.h>
# include <unistd.h>
# include <stdint.h>
# include <limits.h>
# include <stdlib.h>

typedef struct s_list
{
	void			*content;
	int				pos;
	struct s_list	*next;
}			t_list;

void	push_swap(t_list *stacka, int option);
void	shift(t_list **stacka, t_list **stackb, int option, int **ope);

//list
t_list	*ft_lstnew(void *content);
int		ft_lstsize(t_list *lst);
void	ft_lstadd_back(t_list **lst, t_list *new);
t_list	*ft_lstlast(t_list *lst);
void	ft_lstadd_front(t_list **lst, t_list *new);
void	ft_lstclear(t_list **lst);

//utils
int		ft_isdigit(int c);
int		ft_atoi(const char *nptr);
void	ft_putstr_fd(char *s, int fd);
void	ft_putchar_fd(char c, int fd);
size_t	ft_strlen(const char *s);
void	*ft_calloc(size_t memb, size_t size);
void	ft_putnbr_fd(int n, int fd);
char	*ft_strnstr(const char *big, const char *little, size_t len);
void	free_all(int **ope, char **name);
size_t	ft_strlcpy(char *dst, const char *src, size_t size);
char	**ft_split(char const *s, char c);
char	*ft_strnstr(const char *big, const char *little, size_t len);
void	init_ope(int **ope);
void	free_int(int **ope);

//stack
double	stack_disorder(t_list *stack, int start, double len);
int		*stack_content(t_list *stack, int i);
t_list	*stack_create(char **input);
t_list	*stack_index(t_list *stack, int index);
void	set_stack_pos(t_list **stack);
int		stack_find(t_list *stack, int find);

//algo
void	tri_selec(t_list **stacka, t_list **stackb, int **ope);
void	chunk_based_sort(t_list **stack_a, t_list **stack_b, int **ope);
void	radix(t_list **stack_a, t_list **stack_b, int **ope);

//operations
void	pusha(t_list **stack1, t_list **stack2, int **ope, int mode);
void	pushb(t_list **stack1, t_list **stack2, int **ope, int mode);
void	rotatea(t_list **stack, int **ope, int mode);
void	rotateb(t_list **stack, int **ope, int mode);
void	rr(t_list **stack1, t_list **stack2, int **ope, int mode);
void	reverse_rotatea(t_list **stack, int **ope, int mode);
void	reverse_rotateb(t_list **stack, int **ope, int mode);
void	swapa(t_list **stack, int **ope, int mode);
void	swapb(t_list **stack, int **ope, int mode);
void	ss(t_list **stack1, t_list **stack2, int **ope, int mode);
void	rrr(t_list **stack1, t_list **stack2, int **ope, int mode);

//parsing
int		search_option(char **argv, int opt);
int		pars(char **argv);

//print
void	print_bench(int option, int **ope, double dorder);
int		ft_printf(const char *s, ...);
void	ft_putnbr_float_fd(double nb, int fd);
void	free_char(char **name);

#endif

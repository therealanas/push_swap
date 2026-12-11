#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H
#include <stdlib.h>
#include <unistd.h>
#include <limits.h>
typedef struct s_list
{
			int	num;
	struct s_list	*next;
}	t_list;

int				ft_atoi(const char *nptr);
char			**ft_split(char const *s, char c);
int				ft_strcmp(const char *s1, const char *s2);
int				is_digit(int c);
size_t			ft_strlen(const char *s);
int check_mode(char *str);
int is_valid_arg(char *str);
int parse(int argc,char **argv,t_list **stack_a);
void free_splits(char **split);
int is_space(int c);
int is_sign(int c);
void stack_append(int num,t_list **stack_a);
void sort_stack(t_list **stack_a, t_list **stack_b,int mode);
t_list			*ft_lstnew(int num);
void			ft_lstclear(t_list **lst);
t_list			*ft_lstlast(t_list *lst);
void			ft_lstadd_back(t_list **lst, t_list *new);
#endif

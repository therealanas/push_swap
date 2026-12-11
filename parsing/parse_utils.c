/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahoumdi <ahoumdi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 08:54:59 by ahoumdi           #+#    #+#             */
/*   Updated: 2026/12/11 14:55:04 by ahoumdi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	checkmax(char s, int sum)
{
	if (sum == 214748364)
	{
		if (s == '8')
			return (1);
	}
	return (0);
}

int	ft_atoi(const char *ptr)
{
	int	sum;
	int	s;
	int	i;

	sum = 0;
	s = 1;
	i = 0;
	while (ptr[i] == 32 || (ptr[i] >= 9 && ptr[i] <= 13))
		i++;
	if (ptr[i] == '-' || ptr[i] == '+')
	{
		if (ptr[i++] == '-')
			s *= -1;
	}
	while (ptr[i] >= '0' && ptr[i] <= '9')
	{
		if (checkmax(ptr[i], sum))
			return (INT_MIN);
		sum *= 10;
		sum += ptr[i] - '0';
		i++;
	}
	if (s == 1)
		return (sum);
	return (-sum);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s2[i])
	{
		if ((unsigned char) s1[i] != (unsigned char) s2[i])
			return ((unsigned char) s1[i] - (unsigned char) s2[i]);
		i++;
	}
	return (0);
}

static size_t	ft_countsplits(char const *s, char c, size_t l)
{
	size_t	count;
	size_t	i;

	count = 0;
	i = 0;
	if (l == 0)
		return (0);
	while (i < l)
	{
		if (i != 0 && s[i] == c && s[i - 1] != c)
			count++;
		i++;
	}
	if (s[l - 1] != c)
		count++;
	return (count);
}

static size_t	ft_strseplen(char const *s, char c)
{
	size_t	l;

	l = 0;
	while (*s && *s != c)
	{
		l++;
		s++;
	}
	return (l);
}

static void	freeerr(char **s, size_t l)
{
	size_t	i;

	i = 0;
	while (i < l)
		free(s[i++]);
	free(s);
}

static char	*strsepcpy(char const **s, char c)
{
	char	*r;
	char	*copy;
	size_t	l;

	while (**s && **s == c)
		(*s)++;
	l = ft_strseplen(*s, c);
	r = malloc(l + 1);
	if (r == NULL)
		return (NULL);
	copy = r;
	while (**s && **s != c)
	{
		*(r++) = **(s);
		(*s)++;
	}
	*r = '\0';
	while (**s && **s == c)
		(*s)++;
	return (copy);
}

char	**ft_split(char const *s, char c)
{
	char	**p;
	size_t	count;
	size_t	l;
	size_t	i;

	i = 0;
	if (s == NULL)
		return (NULL);
	l = ft_strlen(s);
	count = ft_countsplits(s, c, l);
	p = malloc((count + 1) * sizeof(char *));
	if (p == NULL)
		return (NULL);
	while (i < count)
	{
		p[i] = strsepcpy(& s, c);
		if (p[i] == NULL)
		{
			freeerr(p, i);
			return (NULL);
		}
		i++;
	}
	p[i] = NULL;
	return (p);
}

size_t	ft_strlen(const char *s)
{
	size_t	l;

	l = 0;
	while (*s)
	{
		l++;
		s++;
	}
	return (l);
}

void free_splits(char **splits)
{
	char **tmp = splits;
	while (*tmp !=NULL)
	{
		free (*tmp);
		tmp++;
	}
	free(splits);
}

int	is_digit(int c)
{
	if ((c >= '0') && (c <= '9'))
		return (1);
	return (0);
}

int is_sign(int c)
{
	if (c == '-' || c == '+')
		return (1);
	return (0);
}

int is_space(int c)
{
	if (c == 32 || ((c <= 13 && c >= 9)))
		return (1);
	return (0);
}

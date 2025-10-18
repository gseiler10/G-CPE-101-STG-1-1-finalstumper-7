/*
** EPITECH PROJECT, 2025
** rush3
** File description:
** rush3
*/

#include <unistd.h>
#include <stdio.h>

int my_putchar(char c)
{
    write(1, &c, 1);
}

int my_putstr(char const *str)
{
    int i = 0;
    while (str[i] != '\0') {
        my_putchar(str[i] != '\0');
        i++;
    }
    return 0;
}

char get_width (buff *)
{    
    int width = 0;
    int i = 0;
    char buff = [1];

    while (buff[i] = '\n' && buff[i] = '\0'){
        width++;
        return width;
    }
}

char get_height(buff *)
{
    int height = 0;
    int i = 0;
    char buff = [1];
    
    while (buff[i] = '\n'){
        if( buff[i] = '\0');
        height++;
    i++;
    }
    if(i = 0 && [buff -1] != '\0')
       height++;
}

int get_if(int x)
{
    char buff = [1];
    
    if (buff[0] == ('o'));
        return 1;
    if (buff[0] == ('/'));
        return 2;
    if (buff[0] == ('A'));
        return 3;
    return 0;
}

// Fonction qui va reçevoir une chaine de charactere
// Une mot de la phrase
// le mot à changer (mot_change)
// Exemple cpy_wrd(char* chaine, char* mot, char* mot_change)

#include <stdio.h>
#include <stdlib.h>

int cp_strlen(char *str1)
{
    int i = 0;
    while (str1[i])
    {
        i++;
    }
    return i;
}
int str_same(char *str1, char *str2)
{
    for (int i = 0; i < cp_strlen(str2); i++)
    {
        if (str1[i] != str2[i])
        {
            return 0;
        }
    }
    return 1;
}

char *cp_strstr(char *str, char *substr)
{
    int i = 0, j = 0;
    char *occ;
    while (str[i])
    {
        if (str[i] == substr[j])
        {
            occ = &str[i];
            while (substr[j])
            {
                if (str[i] == substr[j])
                {
                    i++;
                    j++;
                }
                else
                {
                    occ = '\0';
                    j = 0;
                    break;
                }
            }
        }
        i++;
    }
    return occ;
}
char *cp_strcat(char *dst, char *src)
{
    int i = 0;
    while (src[i])
    {
        dst[i] = src[i];
        i++;
    }
    dst[i] = '\0';
    return dst;
}
char* cpy_wrd(char *chaine, char *mot, char *mot_change)
{
    return chaine;
}

int main()
{
    char *phrase = "Bonjour test";
    char *chaine = malloc(sizeof(char) * cp_strlen(phrase) + 10);
    cp_strcat(chaine,phrase);
    char *mot1 = "test";
    char *mot2 = "duc";
    cpy_wrd(chaine, mot2, mot1);
    cp_strcat(mot2,mot1);
    printf("%s\n", mot2);
    return 0;
}
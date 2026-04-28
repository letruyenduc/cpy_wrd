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
char *cp_strstr(char *str, char *substr)
{
    int i = 0, j = 0;
    char *occ = '\0';
    while (str[i])
    {
        if (str[i] == substr[j])
        {
            occ = &str[i];
            int start = i;
            j = 0;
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
                    i = start + 1;
                    j = 0;
                    break;
                }
            }
        }if (occ)
        {
            return occ;
        }
        
        else{
            i++;
        }
    }
    return NULL;
}
char *cp_strcpy(char *dst, char *src)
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
char *cp_strcat(char *dst, char *src)
{
    cp_strcpy(dst + cp_strlen(dst), src);
    return dst;
}
char *cpy_wrd(char *chaine, char *ancien, char *nouveau)
{
    int len_ancien = cp_strlen(ancien);
    int len_nouveau = cp_strlen(nouveau);
    char* pos = chaine;

    while ((pos = cp_strstr(pos,ancien)) != NULL)
    {
        int len_avant = pos - chaine;
        int len_apres = cp_strlen(pos + len_ancien);
        int total = len_avant + len_apres + len_nouveau + 1;

        char* result = malloc(total);
        result[0] = '\0';
        
        int i = 0;
        while (i < len_avant)
        {
            result[i] = chaine[i];
            i++;
        }
        result[i] = '\0';
        cp_strcat(result, nouveau);
        cp_strcat(result, pos + len_ancien);

        cp_strcpy(chaine, result);
        free(result);

        pos = chaine + len_avant + len_nouveau;
        
    }
    
    return chaine;
}

int main()
{
    char *phrase = "Bonjour test et le test";
    char *chaine = malloc(sizeof(char) * cp_strlen(phrase) + 1);
    cp_strcat(chaine, phrase);
    char *mot1 = "test";
    char *mot2 = "duc";
    printf("Avant le changement : \n");
    printf("%s", chaine);
    cpy_wrd(chaine, mot1, mot2);
    printf("\nApres le changement : \n");
    printf("%s", chaine);
    return 0;
}
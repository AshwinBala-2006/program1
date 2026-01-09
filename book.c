#include<stdio.h>
#include<string.h>
union book
{
    int no;
    char author[54];
    float price;
};
int main()
{
    union book avangers;
    avangers.no=7;
    strcpy(avangers.author,"marvelstdio");
    avangers.price=234.2;
    printf("%d \n",avangers.no);
    printf("%d \n",avangers.author);
    printf("%d \n",avangers.price);

}
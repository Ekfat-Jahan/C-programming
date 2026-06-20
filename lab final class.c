/*
Define a structure named Gamer which will have the following elements: Number_of_ favorite_games
(int), List_of_favorite_games (2D string). Now declare a structure array of Gamer for 5 gamers and take
inputs for them. Now generate a rank list of the games. (Hint: The game which appeared most in the
favorite games list will be the top game. In case of tie, print the game which comes alphabetically before)
*/
#include<stdio.h>
#include<string.h>
int main()
{

char arr[10][20]={"qwetry",
                   "asdfg",
                   "ghfdrt"};

for(int i=0;i<3;i++)
    scanf("%s[^\n]",arr[i]);


struct Gamer
{
    int Number_of_favourite_games;
    char List_of_favourite_games[10][20];
};
struct gamer_list g[5];
}

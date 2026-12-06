#include <stdio.h>
#include <string.h>

struct person {
    int age;
    char name[20];
};

//anonymous
struct {
    char class[20];
    int yrlvl;
}c1, c2;//auto-creates variable

//alias
typedef struct gameInfo {
    char gameType[10];
    float version;
}Game;//shortcut, does not need struct before it when initialized

int main() {
    struct person p1;
    p1.age = 20;

    //c1 and c2 are auto-created

    //alias
    struct gameInfo Genshin;
    Game Valorant;

    strcpy (p1.name, "Christian");
    
    //anonymous
    strcpy(c1.class, "Prog2");
    c1.yrlvl = 1;
    strcpy(c2.class, "DSA");
    c2.yrlvl = 2;

    //alias
    strcpy(Genshin.gameType, "MMORPG");
    Genshin.version = 1.5;
    strcpy(Valorant.gameType, "FPS");
    Valorant.version = 2.5;

    printf("%d\n", p1.age);
    printf("%s\n", p1.name);
    printf("\n");
    //anonymous
    printf("%s\n", c1.class);
    printf("%d\n", c1.yrlvl);
    printf("%s\n", c2.class);
    printf("%d\n", c2.yrlvl);
    printf("\n");
    //alias
    printf("%s\n", Genshin.gameType);
    printf("%.1f\n", Genshin.version);
    printf("%s\n", Valorant.gameType);
    printf("%.1f\n", Valorant.version);

    return 0;
}
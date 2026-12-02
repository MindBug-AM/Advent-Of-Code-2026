#include <stdio.h>

int d2p1(){
    FILE *fp;
    fp = fopen("input.txt", "r");
    char c = 'r';
    int distance = 0;
    char C;
    while((C = getc(fp)) != EOF){
        if(c == 'r'){
            if(C == 'r'){
                c = 'r';
                distance += 6;
            }else if(C == 'o'){
                c = 'o';
                distance += 1;
            }else if(C == 'y'){
                c = 'y';
                distance += 2;
            }else if(C == 'g'){
                c = 'g';
                distance += 3;
            }else if(C == 'b'){
                c = 'b';
                distance += 4;
            }else if(C == 'v'){
                c = 'v';
                distance += 5;
            }
        }else if(c == 'o'){
            if(C == 'r'){
                c = 'r';
                distance += 5;
            }else if(C == 'o'){
                c = 'o';
                distance += 6;
            }else if(C == 'y'){
                c = 'y';
                distance += 1;
            }else if(C == 'g'){
                c = 'g';
                distance += 2;
            }else if(C == 'b'){
                c = 'b';
                distance += 3;
            }else if(C == 'v'){
                c = 'v';
                distance += 4;
            }
        }else if(c == 'y'){
            if(C == 'r'){
                c = 'r';
                distance += 4;
            }else if(C == 'o'){
                c = 'o';
                distance += 5;
            }else if(C == 'y'){
                c = 'y';
                distance += 6;
            }else if(C == 'g'){
                c = 'g';
                distance += 1;
            }else if(C == 'b'){
                c = 'b';
                distance += 2;
            }else if(C == 'v'){
                c = 'v';
                distance += 3;
            }
        }else if(c == 'g'){
            if(C == 'r'){
                c = 'r';
                distance += 3;
            }else if(C == 'o'){
                c = 'o';
                distance += 4;
            }else if(C == 'y'){
                c = 'y';
                distance += 5;
            }else if(C == 'g'){
                c = 'g';
                distance += 6;
            }else if(C == 'b'){
                c = 'b';
                distance += 1;
            }else if(C == 'v'){
                c = 'v';
                distance += 2;
            }
        }else if(c == 'b'){
            if(C == 'r'){
                c = 'r';
                distance += 2;
            }else if(C == 'o'){
                c = 'o';
                distance += 3;
            }else if(C == 'y'){
                c = 'y';
                distance += 4;
            }else if(C == 'g'){
                c = 'g';
                distance += 5;
            }else if(C == 'b'){
                c = 'b';
                distance += 6;
            }else if(C == 'v'){
                c = 'v';
                distance += 1;
            }
        }else if(c == 'v'){
            if(C == 'r'){
                c = 'r';
                distance += 1;
            }else if(C == 'o'){
                c = 'o';
                distance += 2;
            }else if(C == 'y'){
                c = 'y';
                distance += 3;
            }else if(C == 'g'){
                c = 'g';
                distance += 4;
            }else if(C == 'b'){
                c = 'b';
                distance += 5;
            }else if(C == 'v'){
                c = 'v';
                distance += 6;
            }
        }
    }
    return distance;
}

void d2p2(){
    FILE *fp;
    fp = fopen("input.txt", "r");
    char C = 'r';
    int distance = 0;
    int colorCounter[6] = {0, 0, 0, 0, 0, 0};
    char c;
    while((c = getc(fp)) != EOF){
        if(c == 'r'){
            colorCounter[0] += 1;
        }else if(c == 'o'){
            colorCounter[1] += 1;
        }else if(c == 'y'){
            colorCounter[2] += 1;
        }else if(c == 'g'){
            colorCounter[3] += 1;
        }else if(c == 'b'){
            colorCounter[4] += 1;
        }else if(c == 'v'){
            colorCounter[5] += 1;
        }
    }
    printf("R: %d\n", colorCounter[0]);
    printf("O: %d\n", colorCounter[1]);
    printf("Y: %d\n", colorCounter[2]);
    printf("G: %d\n", colorCounter[3]);
    printf("B: %d\n", colorCounter[4]);
    printf("V: %d\n", colorCounter[5]);

    //For Part 2 of the puzzle i just calculated for total distance using no of color in colors and subtracting and adding accordingly
    //I used math 
}
int main(){
    
    printf("%d\n", d2p1());
    d2p2();
    return 0;
}
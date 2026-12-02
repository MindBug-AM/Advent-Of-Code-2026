#include <stdio.h>
int main(){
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
    printf("%d", distance);
    return 0;
}
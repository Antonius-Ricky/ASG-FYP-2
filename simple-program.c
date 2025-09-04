#include <stdio.h>
#include <unistd.h> 

void typeEffect(const char *text, const char *color) {
    printf("%s", color);
    while (*text) {
        printf("%c", *text++);
        fflush(stdout);
        usleep(100000); 
    }
    printf("\033[0m\n");
}

int main() {
    const char *blue = "\033[1;34m";   
    const char *red = "\033[1;31m";  
    const char *yellow = "\033[1;33m"; 
    
    typeEffect("Hello, my name is Antonius Ricky!", blue);
    typeEffect("You can call me Ricky", red);
    typeEffect("My favorite programming language is Python and Javascript!", yellow);
    return 0;
}
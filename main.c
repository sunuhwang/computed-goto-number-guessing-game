#include <stdio.h>
#include <stdlib.h>
int main() {
    char* msg = "Right\n\0Up\n\0Down\n";
    int equal, less, great;
    int uans,ans = rand() + 1;
    int diff = &&end - &&loop;
    loop:
        scanf("%d",&uans);
        equal = !(uans - ans);
        less = !equal && ((uans - ans) >> 31);
        great = !equal && !((uans - ans) >> 31);
        printf((msg + less * 7 + great * 11));
        void* jmp = &&loop + (diff * equal);
        goto *jmp;
    end:
        exit(0);
}
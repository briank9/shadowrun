#include <string.h>
#pragma intrinsic(memset)
// FUNCTION: 00630d40
struct S630d40 {
    char a;
    char z[8];
    void F();
};
void S630d40::F() {
    a = 1;
    memset(z, 0, 8);
}

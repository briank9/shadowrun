// STATUS: MATCH
// DOES: [Network] Marks an 8-byte value as set and makes it zero.
// NAME: UserProperty_SetZero_00630d40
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

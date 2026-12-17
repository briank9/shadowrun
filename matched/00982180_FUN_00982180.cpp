// STATUS: MATCH (unlisted batch unlisted_3636)
#include <string.h>
#pragma intrinsic(memset)
struct S {
    __int64 a;
    unsigned short b;
    void FUN_00982180();
};

// FUNCTION: 00982180
void S::FUN_00982180() { memset(this, 0, 8); b = 0; }

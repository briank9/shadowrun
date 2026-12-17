// STATUS: MATCH (unlisted_3577: flag byte + zeroed 8 bytes at +1, returns this)
#include <string.h>
#pragma intrinsic(memset)
#pragma pack(push, 1)
struct S {
    unsigned char flag;
    __int64 q;
    S& FUN_00631760();
};
#pragma pack(pop)

// FUNCTION: 00631760
S& S::FUN_00631760()
{
    flag = 1;
    memset(&q, 0, 8);
    return *this;
}

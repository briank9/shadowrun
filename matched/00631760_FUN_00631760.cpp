// STATUS: MATCH (unlisted_3577: flag byte + zeroed 8 bytes at +1, returns this)
// DOES: [Network] Sets the byte at offset 0 of the object to 1, sets the 8-byte value at offset 1 of the object to zero and returns the object.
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

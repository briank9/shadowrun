// STATUS: MATCH
// FLAGS: /O1 /Gy
#include <string.h>
#pragma intrinsic(memcpy)
struct Blk64 {
    char pad0[0x44];
    char body[0x40];
    int Copy(void* dst);
};
// FUNCTION: 00ba3a10
int Blk64::Copy(void* dst)
{
    memcpy(dst, body, 0x40);
    return 0;
}

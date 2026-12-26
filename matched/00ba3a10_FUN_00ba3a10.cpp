// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Copies 64 bytes from +0x44 of the object to the argument and returns 0.
// NAME: Xui_Obj_Copy_00ba3a10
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

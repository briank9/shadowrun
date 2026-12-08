// STATUS: MATCH
// FLAGS: /O1 /Gy
#include <string.h>
#pragma intrinsic(memcpy)

struct HdrObj
{
    char pad_0[0x10];
    int count;
    char pad_1[0x150 - 0x14];
    unsigned int block[0x40];
};

// FUNCTION: 00bb223e
int __stdcall Obj_CopyHeaderBlock64(HdrObj* self, unsigned int* dst)
{
    int result = 0;
    if (self == 0 || dst == 0)
    {
        result = 0x80000006;
    }
    else if (self->count == 0)
    {
        result = -1;
    }
    else
    {
        memcpy(dst, self->block, 0x40 * sizeof(unsigned int));
    }
    return result;
}

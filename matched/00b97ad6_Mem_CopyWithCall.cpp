// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads a table of vectors or rotations from a menu file and turns the bytes of its numbers round.
// NAME: XuiFileFloats_Load
#include <stdlib.h>
#include <string.h>
#pragma intrinsic(_byteswap_ulong)
void* __stdcall Mem_AllocWithFloatConst(unsigned int size);

static inline float SwapFloat(float f)
{
    *(unsigned long*)&f = _byteswap_ulong(*(unsigned long*)&f);
    return f;
}

struct FloatBuf {
    float* data;
    unsigned int stride;
    unsigned int count;
    int __thiscall CopyWithCall(const void* src, unsigned int size);
};

// FUNCTION: 00b97ad6
int FloatBuf::CopyWithCall(const void* src, unsigned int size)
{
    if (size % (stride * 4) != 0) {
        return 0x8000ffff;
    }
    data = (float*)Mem_AllocWithFloatConst(size);
    if (data == 0) {
        return 0x8007000e;
    }
    memcpy(data, src, size);
    count = size / (stride * 4);
    for (unsigned int i = 0; i < count * stride; i++) {
        data[i] = SwapFloat(data[i]);
    }
    return 0;
}

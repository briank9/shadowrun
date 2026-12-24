// STATUS: MATCH (100.0%, 57/57B)
// FUNCTION: 0x00453150
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Fills a session key pair from an 8-byte session number and a 16-byte key.
// NAME: SessionKeyPair_Set
#include <string.h>
#pragma intrinsic(memcpy)
#pragma pack(push, 1)
struct Obj_CopyRect {
    char pad_0[0x44];
    unsigned char f44;
    unsigned char f45;
    int f46;
    int f4a;
    unsigned char f4e;
    unsigned char f4f;
    char f50[16];
    void CopyRectAndFlags(int* a, const void* b);
};
#pragma pack(pop)
void Obj_CopyRect::CopyRectAndFlags(int* a, const void* b)
{
    f44 = 0;
    f46 = a[0];
    f4a = a[1];
    f45 = 0;
    f4e = 0;
    memcpy(f50, b, 16);
    f4f = 0;
}

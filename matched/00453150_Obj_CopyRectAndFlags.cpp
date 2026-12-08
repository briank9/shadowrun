// STATUS: 54.4% (8-byte copies come out as movq mm0 via __m64; original uses movq xmm0; mmx intrinsics emit EMMS warning)
#include <mmintrin.h>

#pragma pack(push, 1)
struct Obj_CopyRect {
    char pad_0[0x44];
    unsigned char f44;
    unsigned char f45;
    int f46;
    int f4a;
    unsigned char f4e;
    unsigned char f4f;
    __m64 f50;
    __m64 f58;
    void CopyRectAndFlags(int* a, __m64* b);
};
#pragma pack(pop)

// FUNCTION: 00453150
void Obj_CopyRect::CopyRectAndFlags(int* a, __m64* b)
{
    f44 = 0;
    f46 = a[0];
    f4a = a[1];
    f45 = 0;
    f4e = 0;
    f50 = b[0];
    f58 = b[1];
    f4f = 0;
}

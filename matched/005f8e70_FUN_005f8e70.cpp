// STATUS: MATCH
// DOES: [AI] Works out the horizontal length of the vector at offset 0x6c, keeps it at offset 0x10 and marks it as known.
// Thiscall update: out = sqrt(x*x + y*y), the sum rounded to float and the sqrt done in double; out at +0x10,
// flag byte at +0x1f set to 1. x at +0x6c, y at +0x74.
#include <math.h>
struct Vec8e70 {
    char pad_0[0x10];
    float out;             // +0x10
    char pad_14[0x1f - 0x14];
    char flag;             // +0x1f
    char pad_20[0x6c - 0x20];
    float x;               // +0x6c
    char pad_70[0x74 - 0x70];
    float y;               // +0x74
    void Update();
};
// FUNCTION: 005f8e70 ?Update@Vec8e70@@QAEXXZ
void Vec8e70::Update()
{
    float s = (float)(x * x + y * y);
    out = (float)sqrt((double)s);
    flag = 1;
}

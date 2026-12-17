// STATUS: 43.6% (x87 fcomp vs FLT_MAX-as-double constant; original shares the out store, ours branches per store)
// FLAGS: /O2 /Gy
struct HkF { char pad_0[0x3030]; float v; void Eq(bool* out); };

// FUNCTION: 00ac89d0
void HkF::Eq(bool* out)
{
    if (v == 3.402820018375656e+38) *out = true; else *out = false;
}

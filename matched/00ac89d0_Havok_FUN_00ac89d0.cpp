// FLAGS: /O2 /Gy
// FUNCTION: 00ac89d0
struct HkF { char pad_0[0x3030]; float v; void Eq(bool* out); };
void HkF::Eq(bool* out) {
    bool r = (v != 3.402820018375656e+38);
    *out = r;
}

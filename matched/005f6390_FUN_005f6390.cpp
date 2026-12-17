// STATUS: 19.7% register choice differs: original keeps this in eax (mov eax,ecx) and loads s into ecx; ours keeps this in ecx
// Thiscall setter (5 args, ret 0x14): float x at +0, 3 floats copied from a float array (x87 fld/fstp) into +4..+0xc,
// float at +0x10, int at +0x14, byte at +0x18.
struct Rec5f {
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    int i5;
    unsigned char b6;
    void Set(float a, const float* s, float w, int c, unsigned char d);
};
// FUNCTION: 005f6390 ?Set@Rec5f@@QAEXMPBMMHE@Z
void Rec5f::Set(float a, const float* s, float w, int c, unsigned char d)
{
    f0 = a;
    f4 = w;
    f1 = s[0];
    f2 = s[1];
    f3 = s[2];
    i5 = c;
    b6 = d;
}

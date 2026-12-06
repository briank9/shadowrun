// STATUS: MATCH
int __cdecl Mask_PopCount(unsigned* p);
struct ObjMask {
    char pad_0[0x1c0];
    unsigned f1c0;
    int f1c4;
    void SetMaskAndPopCount(unsigned m);
};
// FUNCTION: 00659a20
void ObjMask::SetMaskAndPopCount(unsigned m)
{
    f1c0 = m;
    f1c4 = Mask_PopCount(&f1c0);
}

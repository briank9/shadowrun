// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Creates a texture of 32-bit pixels for the letters of a font.
// NAME: XuiFont_CreateTexture
unsigned Global_GetNotFlagBit0();
unsigned Global_GetFlagBit9();

struct Inner;
typedef void (__stdcall *VFn1c)(Inner* self, int a, int b, int c, unsigned flag9, int k, unsigned flag0, unsigned v, int zero);

struct Obj {
    char pad_0[0x3c];
    Inner* inner_3c;
    // FUNCTION: 00ba7795
    void Call(unsigned short p1, unsigned short p2, unsigned p3);
};

// FUNCTION: 00ba7795
void Obj::Call(unsigned short p1, unsigned short p2, unsigned p3)
{
    void** vt = *(void***)inner_3c;
    ((VFn1c)vt[7])(inner_3c, p1, p2, 1, Global_GetFlagBit9(), 0x15, Global_GetNotFlagBit0(), p3, 0);
}

// STATUS: 96.3% movzx of the two short args reads [esp+0x14]/[esp+0x18] in ours, original [esp+0x24]/[esp+0x28]
// FLAGS: /O1 /Gy
unsigned __stdcall Global_GetNotFlagBit0(unsigned v, int zero);
unsigned __stdcall Global_GetFlagBit9(int bit, unsigned v);

struct Inner;
typedef void (__stdcall *VFn1c)(void* self, int a, int b, int c, unsigned d);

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
    unsigned uVar2 = Global_GetNotFlagBit0(p3, 0);
    uVar2 = Global_GetFlagBit9(0x15, uVar2);
    ((VFn1c)vt[7])(inner_3c, p1, p2, 1, uVar2);
}

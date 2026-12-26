// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Copies a block of 256 bytes of a packed font file to the caller. Probably: which characters are to be taken from the substitute.
// NAME: FontFile_CopyHeaderBlock_00bb220c
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)

struct CopyObj {
    char pad_0[0x10];
    int f10;
    char pad_14[0x1c];
    int f30[0x40];
};

// FUNCTION: 00bb220c
int __stdcall Obj_CopyBlock64(CopyObj* p, int* out) {
    int r = 0;
    if (p == 0 || out == 0) {
        r = 0x80000006;
    } else if (p->f10 == 0) {
        r = -1;
    } else {
        memcpy(out, p->f30, 0x100);
    }
    return r;
}

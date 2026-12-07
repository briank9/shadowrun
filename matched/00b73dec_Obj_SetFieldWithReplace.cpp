// STATUS: 10.2% this is in edi in the original (push esi; push edi; lea esi,[edi+0x10]) and args are pushed straight from memory; ours keeps this in esi and loads through eax/ecx
// FLAGS: /O2 /Gy /EHsc
struct Obj {
    char pad_0[0x8];
    float f8;
    int a_c;
    int b_10;
    int c_14;
    int SetFieldWithReplace(float v);
};

int __stdcall Obj_Replace(int a, float b, int c);

// FUNCTION: 00b73dec
int Obj::SetFieldWithReplace(float v) {
    int* pb = &b_10;
    if (*pb != 0) {
        int r = Obj_Replace(a_c, v, c_14);
        if (r < 0) return r;
    }
    float* pf = &f8;
    *pf = v;
    return 0;
}

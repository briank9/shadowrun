// STATUS: NN.N% first attempt
// FLAGS: /O1 /Gy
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
        int* src = p->f30;
        for (int i = 0x40; i != 0; i = i - 1) {
            *out = *src;
            src = src + 1;
            out = out + 1;
        }
    }
    return r;
}

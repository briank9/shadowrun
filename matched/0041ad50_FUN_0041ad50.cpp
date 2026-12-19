// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 0041ad50 ?CreateXui@@YGJPAXPAPAUXuiObj@@@Z
extern "C" void* __stdcall XuiAlloc(unsigned int size, void* heap);
extern void* g_heap;

struct XuiObj {
    void* vtbl;
    void* f04;
    int f08, f0c, f10, f14, f18, f1c, f20;
    unsigned char f24, f25;
    unsigned char pad26[2];
    int pad28;
    int f2c, f30;
    unsigned char f34;
    unsigned char pad35[3];
    int f38;
    int pad3c[4];
    int f4c;
    unsigned char f50;
    unsigned char pad51[3];
    int f54, f58, f5c;
};

long __stdcall CreateXui(void* a, XuiObj** out) {
    *out = 0;
    XuiObj* p = (XuiObj*)XuiAlloc(0x60, g_heap);
    if (p) {
        p->f04 = 0; p->f08 = 0; p->f0c = 0; p->f10 = 0;
        p->f14 = 0; p->f18 = 0; p->f1c = 0; p->f20 = 0;
        p->f2c = 4; p->f30 = 4;
        p->f38 = 0;
        p->f34 = 0;
        p->f25 = 0;
        p->f4c = 0;
        p->f50 = 0;
        p->f24 = 1;
        p->vtbl = (void*)0xf0c21c;
        p->f54 = 0; p->f58 = 0; p->f5c = 0;
        p->f04 = a;
        *out = p;
        return 0;
    }
    return (long)0x8007000e;
}

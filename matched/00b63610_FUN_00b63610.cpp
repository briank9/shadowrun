// STATUS: 4.7% Havok recursive handler under /GS- (3 versions tested)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

struct hkObj636 {
    int f0;
    int f4;
    int f8;
    int fc;
    char pad[0x40];
    int f50;
    int f54;
};

extern "C" void __cdecl hk_b5ec80(void*, int);
extern "C" void __cdecl hk_b5ed30(void*, int);
extern "C" void __cdecl hk_b60e60(void*, int);
extern "C" void __cdecl hk_b61490(void*, int);
extern "C" void __cdecl hk_b3cf00(void*, int);
extern "C" void __cdecl hk_b3bfa0(void*, int);
extern "C" void __cdecl hk_a51db0(void*, int);
extern "C" void __cdecl hk_b62210(void*, int);
extern "C" void __cdecl hk_a655c0(void*, int);
extern "C" void __cdecl hk_b62bd0(void*, int);
extern "C" void __cdecl hk_b41c00(void*, int);
extern "C" void __cdecl hk_b646c0(void*, int);

struct hkCtx636 {
    virtual void v0(); virtual void v1(); virtual void v2();
    int kind;
    int state;
    hkObj636* cur;
    int __thiscall Process(hkObj636* obj, int mode, int depth);
};

// FUNCTION: 00b63610
int __thiscall hkCtx636::Process(hkObj636* obj, int mode, int depth) {
    __declspec(align(16)) float buf[16];
    for (int i = 0; i < 16; ++i) buf[i] = 0.0f;
    if (!obj) return 0;
    if (depth > 32) return 0;
    switch (mode) {
    case 0:
        hk_b5ec80(obj, 0);
        return 1;
    case 1:
        hk_b5ed30(obj, depth);
        if (obj->f4) {
            hk_b60e60(obj, obj->f4);
        }
        return 1;
    case 2:
        hk_b61490(obj, mode);
        return Process(obj, 0, depth + 1);
    case 3:
        hk_b3cf00(obj, 0);
        Process(obj, 0, depth + 1);
        hk_b3cf00(obj, 1);
        Process(obj, 1, depth + 1);
        hk_b3cf00(obj, 2);
        return Process(obj, 2, depth + 1);
    case 4:
        hk_b3bfa0(obj, obj->f8);
        hk_a51db0(obj, obj->fc);
        return Process(obj, 0, depth + 1);
    case 5:
        hk_b62210(obj, obj->f50);
        hk_a655c0(obj, obj->f54);
        hk_b62bd0(obj, mode);
        return 1;
    case 6:
        hk_b41c00(obj, depth);
        hk_b646c0(obj, obj->f0);
        return 1;
    default:
        return (int)buf[0];
    }
}

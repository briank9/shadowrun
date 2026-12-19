// STATUS: 19.7% partial (SSE2 init store order & stack offsets differ)
// FUNCTION: 0062cf00
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
extern unsigned char* DAT_01279fc4;

struct C62C_Stream {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(const void* data, int size);
};

struct __declspec(align(16)) C62C_Obj {
    float f00, f04, f08, f0c;
    float f10, f14, f18, f1c;
    float f20, f24, f28, f2c;
    float f30, f34, f38, f3c;
    float f40, f44, f48, f4c;
    float f50;
    int   i54;
    float f58;
    float f5c;
    float f60;
    float f64;
    float f68;
    int   i6c;
    unsigned char b70;
};

struct C62C_Target {
    void __thiscall hk_00b59040(C62C_Obj* obj);
};

void __cdecl hk_0062cf00(C62C_Stream* s, C62C_Target* p2) {
    s->vf1C(DAT_01279fc4 + 8, 4);
    C62C_Obj obj;
    obj.f00 = 0.0f;
    obj.f04 = 0.0f;
    obj.f08 = 0.0f;
    obj.f0c = 0.0f;
    obj.f10 = 0.0f;
    obj.f14 = 0.0f;
    obj.f18 = 0.0f;
    obj.f1c = 0.0f;
    obj.f20 = 1.0f;
    obj.f24 = 0.0f;
    obj.f28 = 0.1f;
    obj.f30 = 0.0f;
    obj.f34 = 1.0f;
    obj.f38 = 0.0f;
    obj.f3c = 0.0f;
    obj.f40 = 0.0f;
    obj.f44 = 0.0f;
    obj.f48 = 0.0f;
    obj.f4c = 0.05f;
    obj.f50 = 10.0f;
    obj.i54 = 4;
    obj.f58 = 10.0f;
    obj.f5c = 3.402823e+38f;
    obj.f60 = 0.0f;
    obj.f64 = 1.57079637f;
    obj.f68 = 1.0f;
    obj.i6c = 10;
    obj.b70 = 0;
    p2->hk_00b59040(&obj);
    s->vf1C(&obj.f20, 4);
    s->vf1C(&obj.f1c, 4);
    s->vf1C(&obj.f3c, 4);
    s->vf1C(&obj.f38, 4);
    s->vf1C(&obj.f08, 4);
    s->vf1C(&obj.f34, 4);
    s->vf1C(&obj.f30, 4);
    s->vf1C(&obj.f2c, 4);
    s->vf1C(&obj.f28, 4);
}

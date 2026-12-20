// FUNCTION: 00b69310
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
__declspec(align(16)) struct hkVec4 {
    float x, y, z, w;
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void setZero4() { w = z = y = x = 0.0f; }
};
__declspec(align(16)) struct Raw4 { int a, b, c, d; };
extern const Raw4 g_feaf80;
extern const hkVec4 g_feaf50;
struct Obj {
    hkVec4 v00;     // +0x00
    hkVec4 v10;     // +0x10
    float f20;      // +0x20
    int i24;        // +0x24
    int i28;        // +0x28
    int pad2c;      // +0x2c
    hkVec4 v30;     // +0x30
    hkVec4 v40;     // +0x40
    float f50;      // +0x50
    int pad54[3];
    hkVec4 v60;     // +0x60
    hkVec4 v70;     // +0x70
    hkVec4 v80;     // +0x80
    hkVec4 v90;     // +0x90
    float fa0;      // +0xa0
    float fa4;      // +0xa4
    float fa8;      // +0xa8
    float fac;      // +0xac
    float fb0;      // +0xb0
    float fb4;      // +0xb4
    void Init();
};
void Obj::Init() {
    volatile Raw4 t;
    t.a = g_feaf80.a;
    t.b = g_feaf80.b;
    t.c = g_feaf80.c;
    t.d = g_feaf80.d;
    v00.x = g_feaf50.x;
    v00.y = g_feaf50.y;
    v00.z = g_feaf50.z;
    v00.w = g_feaf50.w;
    v10.x = *(float*)&t.a;
    v10.y = *(float*)&t.b;
    v10.z = *(float*)&t.c;
    v10.w = *(float*)&t.d;
    v10.w = 1.0f;
    f20 = 0.0f;
    i24 = 0;
    i28 = -1;
    v40.setZero4();
    v30.setZero4();
    v40.setZero4();
    f50 = 0.0f;
    v60.setZero4();
    v70.setZero4();
    v80.setZero4();
    v70.y = 1.0f;
    v70.z = 1.0f;
    v70.w = 1.0f;
    v70.x = 0.0f;
    v90.x = 1.0f;
    v90.y = 1.0f;
    v90.z = 1.0f;
    v90.w = 0.0f;
    fa0 = 0.0f;
    fa4 = 0.0f;
    fa8 = 0.0f;
    fac = 0.0f;
    fb0 = 0.0f;
    fb4 = 0.0f;
}

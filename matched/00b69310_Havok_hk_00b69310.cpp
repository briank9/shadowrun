// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Sets the values of a wheel to their start: no contact, no turning, no slipping.
// NAME: hkVehicleInstance_WheelInfo_init
__declspec(align(16)) struct hkVec4 {
    float x, y, z, w;
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void setZero4() { x = y = z = w = 0; }
    hkVec4() {}
    hkVec4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void operator=(const hkVec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
struct hkQuat { hkVec4 v; void operator=(const hkQuat& o) { v = o.v; } };
__declspec(align(16)) struct Raw4 { int a, b, c, d; };
extern const Raw4 g_feaf80;
extern const hkVec4 g_feaf50; extern const hkQuat g_q; extern const float g_arr[4];
__declspec(align(16)) struct In { float a; void* b; long c; __forceinline void init() { a = 0; b = 0; c = -1; } };
__forceinline void Inner(float* p) { p[0] = 0; ((int*)p)[1] = 0; ((int*)p)[2] = -1; }
struct Obj {
    hkVec4 v00;     // +0x00
    hkVec4 v10;     // +0x10
    float f20;      // +0x20
    void* i24;        // +0x24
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
    __forceinline hkVec4& V10() { return *(hkVec4*)&v10; }
    void Init();
};
// FUNCTION: 00b69310
void Obj::Init() {
    Raw4 t = *(Raw4*)&g_q; v00 = g_feaf50; V10() = *(hkVec4*)&t;
    V10().w = 1.0f;
    ((In*)&f20)->init();
    v40.setZero4(); v30.setZero4(); v40.setZero4();
    f50 = 0;
    v60.setZero4(); v70.setZero4(); v80.setZero4();
    v70.y = 0; v70.z = 0; v70.w = 0; v70.x = 1.0f;
    v90.set(0, 0, 0, 1.0f);
    fa0 = 0; fa4 = 0; fa8 = 0; fac = 0; fb0 = 0; fb4 = 0;
}

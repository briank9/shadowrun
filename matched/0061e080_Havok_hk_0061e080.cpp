// FUNCTION: 0061e080
// STATUS: PARTIAL
struct __declspec(align(16)) hkVec4 { float x, y, z, w; };
struct __declspec(align(16)) hkTransform { hkVec4 c0, c1, c2, c3; };
struct SubA { char pad[0x10]; float f10; };
struct SubB { char pad[0x08]; SubA* p8; };
struct GlobalObj { char pad[0x154]; SubB* p154; };
extern GlobalObj* DAT_012790c4;
struct InnerObj {
    char pad[0xa0];
    void __thiscall GetTransform(float t, hkTransform* out);
};
struct Holder { InnerObj** arr; };
struct HkObj {
    char pad00[0x1c];
    struct { char pad[8]; InnerObj** arr; }* p1c;
    char pad20[0x20];
    hkVec4 base;
    void __thiscall Run(hkVec4* out, float* p2);
};
void __thiscall HkObj::Run(hkVec4* out, float* p2) {
    hkTransform xf;
    InnerObj* obj = p1c->arr[0];
    ((InnerObj*)((char*)obj + 0xa0))->GetTransform(DAT_012790c4->p154->p8->f10, &xf);
    out->x = xf.c3.x - base.x;
    out->y = xf.c3.y - base.y;
    out->z = xf.c3.z - base.z;
    out->w = xf.c3.w - base.w;
    if (out->y < p2[1]) {
        out->x = xf.c3.x;
        out->y = xf.c3.y;
        out->z = xf.c3.z;
        out->w = xf.c3.w;
        float ny = xf.c3.y - p2[1];
        base.y = ny;
        if (ny < 0.0f) {
            base.y = 0.0f;
        }
        out->x = xf.c3.x - base.x;
        out->y = xf.c3.y - base.y;
        out->z = xf.c3.z - base.z;
        out->w = xf.c3.w - base.w;
    }
}

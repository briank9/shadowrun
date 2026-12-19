// FUNCTION: 0x00b40c50
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkBody {
    hkVec4 c0; // +0x00
    hkVec4 c1; // +0x10
    hkVec4 c2; // +0x20
    hkVec4 p3; // +0x30
    hkVec4 p4; // +0x40
    hkVec4 p5; // +0x50
    hkVec4 p6; // +0x60
    hkVec4 p7; // +0x70
    hkVec4 p8; // +0x80
    hkVec4 p9; // +0x90
};

void __cdecl hk_00b40c50(const hkVec4* v, hkBody* b) {
    b->p9.w = 0.0f;
    b->p9.z = 0.0f;
    b->p9.y = 0.0f;
    b->p9.x = 0.0f;
    b->p3.x = v->x;
    b->p3.y = v->y;
    b->p3.z = v->z;
    b->p3.w = v->w;
    float lx = b->p8.x;
    float ly = b->p8.y;
    float lz = b->p8.z;
    float oldW = b->p4.w;
    float rx = b->c1.x * ly + b->c0.x * lx + b->c2.x * lz;
    float ry = b->c1.y * ly + b->c0.y * lx + b->c2.y * lz;
    float rz = b->c1.z * ly + b->c0.z * lx + b->c2.z * lz;
    b->p4.x = v->x + rx;
    b->p4.y = v->y + ry;
    b->p4.z = v->z + rz;
    b->p4.w = v->w + 0.0f;
    b->p5.x = b->p4.x;
    b->p5.y = b->p4.y;
    b->p5.z = b->p4.z;
    b->p5.w = b->p4.w;
    b->p6.x = b->p7.x;
    b->p6.y = b->p7.y;
    b->p6.z = b->p7.z;
    b->p6.w = b->p7.w;
    b->p4.w = oldW;
    b->p5.w = 0.0f;
}

// STATUS: MATCH
// DOES: [Havok] Stores a new position, turns the step since the last one into a correction and adds it to two vectors of the object.
// FUNCTION: 0x00b3f760
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct Obj {
    char pad_0[0x40];
    float a[4]; // +0x40
    float b[4]; // +0x50
    char pad_60[0x20];
    float prev[4]; // +0x80
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setRotatedDir(Obj* obj, const hkVector4* delta);
};

void __cdecl hk_00b3f760(const float* pos, Obj* obj) {
    hkVector4 delta;
    delta.x = pos[0] - obj->prev[0];
    delta.y = pos[1] - obj->prev[1];
    delta.z = pos[2] - obj->prev[2];
    delta.w = pos[3] - obj->prev[3];
    obj->prev[0] = pos[0];
    obj->prev[1] = pos[1];
    obj->prev[2] = pos[2];
    obj->prev[3] = pos[3];
    hkVector4 out;
    out.setRotatedDir(obj, &delta);
    obj->a[0] += out.x;
    { float& k = obj->a[1]; k += out.y; }
    { float& k = obj->a[2]; k += out.z; }
    obj->b[0] = out.x + obj->b[0];
    { float& k = obj->b[1]; k += out.y; }
    obj->b[2] += out.z;
}

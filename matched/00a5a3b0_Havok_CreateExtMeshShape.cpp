// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// STATUS: 51.6% best so far; original has a 16-aligned 0x80 frame (push ebp / and esp,-16) with the object at +4 and reads the dword at [esp] afterwards
struct HkStorageExtendedMeshShape {
    HkStorageExtendedMeshShape(int v);
    char pad_0[0x7c];
};
struct __declspec(align(16)) HkLocal {
    volatile int ret_0;
    HkStorageExtendedMeshShape obj_4;
    HkLocal() : obj_4(0) {}
};
// FUNCTION: 00a5a3b0
int Havok_CreateExtMeshShape() {
    HkLocal l;
    return l.ret_0;
}

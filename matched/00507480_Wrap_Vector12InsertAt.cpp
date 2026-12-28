// STATUS: MATCH
// FUNCTION: 00507480
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Core] Changes the number of points in a growable list; new points get no set value.
// NAME: Vec3Vector_Resize_00507480
struct Vec3 { float x, y, z; };
struct Obj {
    void Helper(void* a, Vec3 v); // 0x506df0
    void Wrap(void* a);
};
void Obj::Wrap(void* a) {
    Vec3 v;
    Helper(a, v);
}

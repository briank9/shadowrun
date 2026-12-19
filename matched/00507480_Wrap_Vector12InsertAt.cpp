// FUNCTION: 00507480
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 { float x, y, z; };
struct Obj {
    void Helper(void* a, Vec3 v); // 0x506df0
    void Wrap(void* a);
};
void Obj::Wrap(void* a) {
    Vec3 v;
    Helper(a, v);
}

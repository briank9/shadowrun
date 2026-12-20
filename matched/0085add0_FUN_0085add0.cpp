// STATUS: MATCH twin of 00507480
// FUNCTION: 0085add0
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 { float x, y, z; };
struct Obj {
    void Helper(void* a, Vec3 v); // 0x85ac30
    void Wrap(void* a);
};
void Obj::Wrap(void* a) {
    Vec3 v;
    Helper(a, v);
}

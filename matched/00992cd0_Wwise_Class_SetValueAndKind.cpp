// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Obj {
    char pad[0x20];
    float val;
    char kind;
    int Set(float v, char k);
};
// FUNCTION: 00992cd0
int Obj::Set(float v, char k) {
    if (v < 0.0f || k < 0 || k > 100) {
        return 0x1f;
    }
    val = v;
    kind = k;
    return 1;
}

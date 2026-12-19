// FUNCTION: 0x004cede0
// NAME: FUN_004cede0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /arch:SSE2
struct Quat { float x, y, z, w; };
struct Obj {
    char pad[0xc];
    float fC;
    Quat q;
    float f20;
    int f24;
    int f28;
    int f2c;
    Obj* set(const Quat* pq, int a, int b, float c);
};
Obj* Obj::set(const Quat* pq, int a, int b, float c) {
    f24 = a;
    f20 = c;
    f28 = b;
    f2c = 0;
    q = *pq;
    fC = *(const float*)0x00f1ec80;
    return this;
}

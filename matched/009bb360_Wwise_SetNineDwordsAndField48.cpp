// STATUS: MATCH
// FUNCTION: 0x009bb360
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Nine { int d[9]; };
struct Obj {
    char pad[0x24];
    Nine n;
    int f48;
    void Set(const Nine& src, int v) {
        n = src;
        f48 = v;
    }
};
void (Obj::*p_keep)(const Nine&, int) = &Obj::Set;

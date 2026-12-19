// STATUS: 86.8% 68/68B only b/c load-store pair swapped in loop
// FLAGS: /O2 /Gy
struct Elem {
    unsigned a, b, c, d;
};

// FUNCTION: 00ab2680
void Havok_FUN_00ab2680(Elem* dst, const Elem* src, int count) {
    for (int i = 0; i < count; ++i) {
        dst[i].a = src[i].a;
        dst[i].c = src[i].c;
        dst[i].b = src[i].b;
        dst[i].d = src[i].d;
    }
}

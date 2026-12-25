// STATUS: MATCH
// DOES: [Rendering] Adds an object to the list for drawing shadows, with the world and screen matrix from the shader values.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Lookup {
    int __thiscall get1(void* self);
    int __thiscall get2(void* self);
};
struct Obj {
    void __thiscall inner(int a, int b, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9);
    void __thiscall wrap(Lookup* lk, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9);
};
// FUNCTION: 0055cb90
void __thiscall Obj::wrap(Lookup* lk, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9) {
    int a = lk->get1(this);
    int b = lk->get2(this);
    inner(a, b, p2, p3, p4, p5, p6, p7, p8, p9);
}

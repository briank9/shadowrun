// STATUS: 24.1% LTCG eax=this ebx=out wrapper calling Init(16) and Helper(out)
// FLAGS: /O2 /Gy
struct Vec4 { float x, y, z, w; };
struct S {
    void Init(int n);
    static void __declspec(noinline) Helper(Vec4* out);
    void Set(Vec4* out, float a, float b, float c, float d);
};
// FUNCTION: 00b7fc20
void S::Set(Vec4* out, float a, float b, float c, float d) {
    Init(16);
    Helper(out);
    out->x = a;
    out->y = b;
    out->z = c;
    out->w = d;
}

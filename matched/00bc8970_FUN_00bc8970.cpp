// STATUS: 57.4% (copy V2 first, then float/int stores; 3 bytes long)
struct V2 { float x, y; };
struct Obj {
    float a;
    float b;
    float f;
    char pad0[4];
    V2 p;
    int n;
    Obj* Init(V2 q, float g, const float* pa, const float* pb, int m);
};
// FUNCTION: 00bc8970
Obj* Obj::Init(V2 q, float g, const float* pa, const float* pb, int m)
{
    V2 t = q;
    a = *pa; b = *pb; f = g; n = m; p = t;
    return this;
}

// STATUS: MATCH
// DOES: [Physics] For each element of an array, scales the dot product of its vector with the given one by a stored weight, negates it and stores both (purpose unknown).
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
struct Elem { hkVector4 a, b, c; void __stdcall apply(int count, const hkVector4& n); };
// FUNCTION: 00b58db0
void __stdcall Elem::apply(int count, const hkVector4& n)
{
    Elem* p = this; int i = count - 1; while (i >= 0) {
        hkReal w = p->b.w; p->a.w = w; p->b.w = -p->b.dot3(n) * w;
        i--; p++;
    }
}

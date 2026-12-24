// STATUS: 97.6% only the first two products of the first unrolled copy are in the other order (orig x,y there; y,x in copies 2-4)
// DOES: [Physics] For each element of an array, scales the dot product of its vector with the given one by a stored weight, negates it and stores both (purpose unknown).
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
struct Elem { hkVector4 a, b, c; };
// FUNCTION: 00b58db0
void __stdcall hk_00b58db0(Elem* arr, int count, const hkVector4& n)
{
    Elem* p = arr; int i = count - 1; while (i >= 0) {

        const hkVector4& m = n; hkReal w = p->b.w;
        p->a.w = w; p->b.w = -p->b.dot3(m) * w;
        i--; p++;
    }
}

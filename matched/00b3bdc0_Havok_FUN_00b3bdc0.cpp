// STATUS: MATCH
// DOES: [Math] Returns true when all numbers in a list are finite.
// NOTE: static function with its own register use. M::ok is only there so that the compiler keeps it.
// FLAGS: /O2 /Gy /GS-
struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = b; } __forceinline hkBool(const hkBool& o) { m_bool = o.m_bool; } __forceinline operator bool() const { return m_bool != 0; } };
__forceinline bool isFin(float f) { unsigned b = *(unsigned*)&f; return (b & 0x7f800000) != 0x7f800000; }
// FUNCTION: 00b3bdc0
static __declspec(noinline) hkBool allFinite(const float* v, int n)
{
    for (int i = 0; i < n; i++) {
        if (!isFin(v[i])) return false;
    }
    return true;
}
struct M {
    float m[4];
    int n;
    bool ok();
};
bool M::ok() {
    return allFinite(m, 4) && allFinite(m, n);
}

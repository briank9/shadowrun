// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the base value of an object plus a random value from its minimum to maximum range.
extern "C" __declspec(dllimport) int __cdecl rand();

struct Range16 {
    short minVal; short maxVal;
    static __forceinline unsigned short Rand(const Range16& r) {
        short diff = r.maxVal - r.minVal;
        int off = 0;
        if (diff != 0) {
            off = (int)((rand() / 32767.0) * (double)diff + 0.5);
        }
        return (unsigned short)(r.minVal + off);
    }
};
struct Obj {
    unsigned char pad00[0xa4];
    Range16 m_range;       // +0xa4
    unsigned short m_base; // +0xa8
    unsigned short Getter_RandomizedSum();
};
// FUNCTION: 009c4df0
unsigned short Obj::Getter_RandomizedSum() {
    return Range16::Rand(m_range) + m_base;
}

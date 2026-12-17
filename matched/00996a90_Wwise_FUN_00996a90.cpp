// STATUS: MATCH
// FUNCTION: 0x00996a90
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Iter {
    volatile void* p;
    bool operator!=(const Iter& other) const {
        return p != other.p;
    }
};
bool (Iter::*p_keep)(const Iter&) const = &Iter::operator!=;

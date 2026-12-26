// STATUS: MATCH
// FUNCTION: 0x0099ae90
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns whether the value at +0x00 of the object differs from the value behind the argument.
// NAME: Wwise_Check_Field_0099ae90

struct Iter {
    volatile void* p;
    bool operator!=(const Iter& other) const {
        return p != other.p;
    }
};
bool (Iter::*p_keep)(const Iter&) const = &Iter::operator!=;

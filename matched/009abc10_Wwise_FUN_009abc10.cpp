// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009abc10
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x00 of the object differs from the value behind the argument.
// NAME: Wwise_Check_Field_009abc10

struct Iter {
    void* pItem;
    bool operator!=(const Iter& in_rOp) const {
        return pItem != in_rOp.pItem;
    }
};

bool (Iter::*g_keep)(const Iter&) const = &Iter::operator!=;

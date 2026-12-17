// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009aec50
// STATUS: MATCH

struct Iter {
    void* pItem;
    bool operator!=(const Iter& in_rOp) const {
        return pItem != in_rOp.pItem;
    }
};

bool (Iter::*g_keep)(const Iter&) const = &Iter::operator!=;

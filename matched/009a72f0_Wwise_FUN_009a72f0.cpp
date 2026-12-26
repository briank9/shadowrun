// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x00 of the object differs from the value behind the argument.
// NAME: Wwise_Check_Field_009a72f0
struct Iter {
    void* pItem;
    bool Wwise_FUN_009a72f0(const Iter& in_rOp) const;
};
// FUNCTION: 009a72f0
bool Iter::Wwise_FUN_009a72f0(const Iter& in_rOp) const { return pItem != in_rOp.pItem; }

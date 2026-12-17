// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct Iter {
    void* pItem;
    bool Wwise_FUN_009c8720(const Iter& in_rOp) const;
};
// FUNCTION: 009c8720
bool Iter::Wwise_FUN_009c8720(const Iter& in_rOp) const { return pItem != in_rOp.pItem; }

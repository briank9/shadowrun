// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct Iter {
    void* pItem;
    bool Wwise_FUN_0099ebf0(const Iter& in_rOp) const;
};
// FUNCTION: 0099ebf0
bool Iter::Wwise_FUN_0099ebf0(const Iter& in_rOp) const { return pItem != in_rOp.pItem; }

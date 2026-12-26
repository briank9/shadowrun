// STATUS: MATCH
// DOES: [Physics] Sets the priority of a constraint, also in the entry of the solver.
// NAME: hkConstraintInstance_setPriority
struct FlagChild {
    char pad_0[0x13];
    unsigned char flag13;
};

struct FlagParent {
    char pad_0[0x1c];
    unsigned char flag;
    char pad_1d[0xb];
    FlagChild* child;
    void SetFlagByteAndChild(unsigned char v);
};

// FUNCTION: 00abdb00
void FlagParent::SetFlagByteAndChild(unsigned char v)
{
    flag = v;
    if (child != 0) {
        child->flag13 = v;
    }
}

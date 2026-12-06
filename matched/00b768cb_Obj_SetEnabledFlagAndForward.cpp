// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Child {
    char pad_0[0x84];
    unsigned flag84;
};

struct FlagObj {
    char pad_0[0xc];
    unsigned flags;       // +0xc
    Child* child;         // +0x10
    void SetEnabledFlagAndForward(int enable);
};

// FUNCTION: 00b768cb
void FlagObj::SetEnabledFlagAndForward(int enable)
{
    if (enable != 0) {
        flags = flags | 1;
    } else {
        flags = flags & 0xfffffffe;
    }
    if (child != 0) {
        child->flag84 = child->flag84 | 1;
    }
}

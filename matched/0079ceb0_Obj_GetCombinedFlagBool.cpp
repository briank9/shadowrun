// STATUS: 20.6% original keeps the flag byte in al (mov al,[x]; test al,al) and returns it; ours compares memory directly
struct FlagSub {
    char pad_0[0x464];
    char flag464;     // +0x464
};

struct FlagObj {
    char pad_0[0xd];
    char flagD;       // +0xd
    char flagE;       // +0xe
    char pad_f[0x18 - 0xf];
    FlagSub* sub;     // +0x18
    bool GetCombinedFlagBool();
};

// FUNCTION: 0079ceb0
bool FlagObj::GetCombinedFlagBool()
{
    char f = sub->flag464;
    if (f == 0) {
        if (flagE == 0) return false;
    } else {
        if (flagD == 0) return false;
    }
    return true;
}

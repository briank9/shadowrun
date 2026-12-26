// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells whether an entry of a random container may be chosen now: it must not be on the list of recently played ones, and, depending on the mode, not played already.
// NAME: Wwise::RanSeqCntr_CanPlay_009ab9e0

struct Target {
    bool Check1(int a2);
    bool Check2(int a2);
};

struct Obj {
    unsigned char pad00[0xd4];
    unsigned short wd4;
    unsigned char padD6[0x0e];
    unsigned char flags;

    bool Wwise_FUN_009ab9e0(Target* pTarget, int a2);
};

// FUNCTION: 009ab9e0
bool Obj::Wwise_FUN_009ab9e0(Target* pTarget, int a2) {
    if ((flags & 0x30) == 0) {
        if (wd4 != 0)
            return !pTarget->Check2(a2);
        return true;
    }
    return !pTarget->Check1(a2) && !pTarget->Check2(a2);
}

// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Moves a sequence container to its next sound: forwards, or back again at the end when it is set that way, and tells when all rounds are played.
// NAME: Wwise::RanSeqCntr_NextSequencePosition
struct Counter {
    int pad0;
    bool started; // +0x4
    char pad5;
    short count;           // +0x6
};

struct LoopInfo {
    short remaining;       // +0x0
    unsigned char flags;   // +0x2

    __forceinline bool CanContinue() { if ((flags & 1) == 0) return false; if ((flags & 2) != 0) return true; --remaining; return remaining != 0; }
};
struct SubObj {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual int GetLimit(); // +0xc
};

struct Player {
    char pad0[0xac];
    SubObj* m_sub;         // +0xac
    char padb0[0xe8 - 0xb0];
    unsigned char m_flags; // +0xe8

    short TickAndCheck(Counter* c, bool* outAlive, LoopInfo* loop);
};

// FUNCTION: 009abeb0
short Player::TickAndCheck(Counter* c, bool* outAlive, LoopInfo* loop) {
    *outAlive = true;
    if (c->started) {
        short n = c->count;
        if (n + 1 == m_sub->GetLimit()) {
            if ((m_flags & 4) != 0) {
                --n; c->count = n; c->started = false; return n;
            }
            c->count = 0;
            if (loop != 0 && !loop->CanContinue()) { *outAlive = false; return 0; }
        } else {
            ++n; c->count = n; return n;
        }
    } else {
        if (c->count == 0) {
            c->count = 1;
            c->started = true;
            if (loop != 0 && !loop->CanContinue()) { *outAlive = false; return 0; }
        } else --c->count;
    }
    return c->count;
}

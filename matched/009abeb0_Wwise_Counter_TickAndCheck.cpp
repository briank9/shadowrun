// STATUS: 43.1% /O2 /G7 add -1 vs dec/inc + lea diff (232B vs 229B)
// COMPILER: 1310
// FLAGS: /O2 /G7 /Gy

struct Counter {
    int pad0;
    unsigned char started; // +0x4
    char pad5;
    short count;           // +0x6
};

struct LoopInfo {
    short remaining;       // +0x0
    unsigned char flags;   // +0x2

    __forceinline bool CanContinue() {
        if ((flags & 1) == 0) return false;
        if ((flags & 2) != 0) return true;
        return (--remaining) != 0;
    }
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

    short TickAndCheck(Counter* c, unsigned char* outAlive, LoopInfo* loop);
};

// FUNCTION: 009abeb0
short Player::TickAndCheck(Counter* c, unsigned char* outAlive, LoopInfo* loop) {
    *outAlive = 1;
    if (c->started) {
        if (c->count + 1 == m_sub->GetLimit()) {
            if ((m_flags & 4) != 0) {
                c->count--;
                c->started = 0;
                return c->count;
            }
            c->count = 0;
            if (loop != 0 && !loop->CanContinue()) {
                *outAlive = 0;
                return 0;
            }
        } else {
            c->count++;
            return c->count;
        }
    } else {
        if (c->count == 0) {
            c->count = 1;
            c->started = 1;
            if (loop != 0 && !loop->CanContinue()) {
                *outAlive = 0;
                return 0;
            }
        } else {
            c->count--;
        }
    }
    return c->count;
}

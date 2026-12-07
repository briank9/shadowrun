// STATUS: 53.5% compiler folds (f>>13)&3==1 into and 0x6000/cmp 0x2000 and loads the global after the flag test; original keeps shr/and/cmp and loads the global before the jne
struct GameCtx {
    char pad_0[0x10d];
    char flag_10d;
};

extern GameCtx* g_gameCtx;

struct FlagWord {
    unsigned short low : 13;
    unsigned short mode : 2;
    unsigned short top : 1;
    int Raw() const { return *(unsigned short*)this; }
};

namespace sr {
struct Projectile {
    char pad_0[4];
    FlagWord flags;
    void BaseVf15();
    void vf15();
};
}

// FUNCTION: 008d0630
void sr::Projectile::vf15()
{
    int f = flags.Raw();
    GameCtx* g = g_gameCtx;
    if ((f & 0x8000) == 0 && ((f >> 13) & 3) == 1 && g->flag_10d == 0) {
        return;
    }
    BaseVf15();
}

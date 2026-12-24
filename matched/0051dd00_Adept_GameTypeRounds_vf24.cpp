// STATUS: MATCH
// DOES: [Game modes] Checks whether less than two seconds of the pause after a round are left.
// NAME: Adept::GameTypeRounds::IsRoundPauseEnding
extern double g_f11c00;

typedef double (__thiscall *RoundsRetFn)(void*);

namespace Adept {
struct GameTypeRounds {
    char pad_0[0x78];
    double field_78;
    char pad_80[0x28];
    int field_a8;
    char pad_ac[0x24];
    double field_d0;
    int vf24();
};
}

// FUNCTION: 0051dd00
namespace Adept {
int GameTypeRounds::vf24() {
    if (field_a8 == 5) {
        double t = ((RoundsRetFn)((*(void***)this)[75]))(this);
        double x = field_78 - (t - field_d0);
        if (g_f11c00 > x) {
            return 1;
        }
    }
    return 0;
}
}

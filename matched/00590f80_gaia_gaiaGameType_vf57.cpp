// STATUS: MATCH
// DOES: [Game modes] Start of the buy time: also tells the AI of the world to reset itself when this machine runs the rules.
// NAME: gaia::gaiaGameType::EnterBuyTime
namespace Adept {
struct GameTypeRoundsB {
    char pad_0[0x5b];
    unsigned char byte_5b;
    void vf57();
};
}
struct GameWorld { char pad_0[0xc9]; unsigned char b_c9; };
extern GameWorld* g_gameWorld;

namespace gaia {
struct gaiaGameType : Adept::GameTypeRoundsB {
    char pad_5c[0x14c - 0x5c];
    int field_14c;
    void vf57();
};
}

// FUNCTION: 00590f80
void gaia::gaiaGameType::vf57() {
    Adept::GameTypeRoundsB::vf57();
    unsigned char b = byte_5b;
    field_14c = 0;
    if (b != 0) {
        g_gameWorld->b_c9 = 1;
    }
}

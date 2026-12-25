// STATUS: MATCH
// DOES: [Network] Returns the problem that keeps a player from joining a found match: zero when the value at offset 0xec is 1 and the one at offset 0xf0 is 0 or 1, else 1. Virtual function 0 of Netlib::LiveAdvertisedGame.
namespace Netlib {
struct LiveAdvertisedGame {
    char pad_0[0xec];
    int field_ec;
    int field_f0;
    int vf00();
};
}

// FUNCTION: 00654540
namespace Netlib {
int LiveAdvertisedGame::vf00()
{
    if (field_ec == 1 && (field_f0 == 0 || field_f0 == 1)) {
        return 0;
    }
    return 1;
}
}

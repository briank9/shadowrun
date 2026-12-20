// STATUS: 2.6% (from twin 00654540)
namespace Netlib {
struct LiveAdvertisedGame {
    char pad_0[0xec];
    int field_ec;
    int field_f0;
    int vf00();
};
}

// FUNCTION: 0058b880
namespace Netlib {
int LiveAdvertisedGame::vf00()
{
    if (field_ec == 1 && (field_f0 == 0 || field_f0 == 1)) {
        return 0;
    }
    return 1;
}
}

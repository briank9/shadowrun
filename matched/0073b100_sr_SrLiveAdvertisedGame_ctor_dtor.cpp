// STATUS: MATCH
// DOES: [Network] Creates the entry for a match found in a search, with all values unknown.
// NAME: sr::SrLiveAdvertisedGame::SrLiveAdvertisedGame
namespace Netlib {
struct KeyPair {
    KeyPair(int a, int b);
    virtual ~KeyPair();
    char pad_4[0x254 - 4];
};
}

struct Hd { int a; unsigned b; Hd() : a(0), b(0x80000000) {} };
struct Ty { unsigned v; Ty() : v(0x80000000) {} };
struct Ty3 { int v; Ty3() : v(3) {} };
struct By { unsigned char v; By() : v(0) {} };

namespace sr {
struct SrLiveAdvertisedGame : Netlib::KeyPair {
    unsigned char field_254;
    char pad_255[3];
    Ty field_258;
    int pad_25c;
    Ty3 field_260;
    int pad_264[2];
    Ty field_26c;
    Ty field_270;
    Ty field_274;
    Hd h278;
    Hd h280;
    Ty f288, f28c, f290, f294, f298, f29c, f2a0, f2a4, f2a8;
    By field_2ac;
    char pad_2ad[3];
    Ty field_2b0;
    SrLiveAdvertisedGame(int a, int b);
    virtual ~SrLiveAdvertisedGame();
};
}

// FUNCTION: 0073b100
sr::SrLiveAdvertisedGame::SrLiveAdvertisedGame(int a, int b)
    : Netlib::KeyPair(a, b)
{
    field_254 = 0;
}

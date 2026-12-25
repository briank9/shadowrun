// STATUS: MATCH
// NAME: sr::PlayerUpdate::PlayerUpdate
// DOES: [Network] Creates the update about a player (kind 10) with two empty values.
namespace Netlib {
struct DyconetConnectionIdentifier {
    virtual void BaseVf();
    char pad_4[0x274];
    DyconetConnectionIdentifier(int a, int b, int c, int d, int e) throw();
};
}

namespace sr {
struct PlayerUpdate : Netlib::DyconetConnectionIdentifier {
    int field_278;
    int field_27c;
    PlayerUpdate(int a, int b, int c);
    virtual void Vf();
};
}

// FUNCTION: 00984a20
sr::PlayerUpdate::PlayerUpdate(int a, int b, int c)
    : Netlib::DyconetConnectionIdentifier(10, a, b, c, 0) {
    field_278 = 0;
    field_27c = 0;
}

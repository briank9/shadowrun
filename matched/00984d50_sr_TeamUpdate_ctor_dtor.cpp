// STATUS: MATCH
// NAME: sr::TeamUpdate::TeamUpdate
// DOES: [Network] Creates the update about a team (kind 11) with an empty value.
// FUNCTION: 00984d50
namespace Netlib {
struct DyconetConnectionIdentifier {
    void ctor_dtor(int type, int a, int b, int c, int d);
};
}

extern char TeamUpdate_vftable[];

namespace sr {
struct TeamUpdate {
    void* vfptr;
    char pad_4[0x278 - 4];
    int field_278;
    TeamUpdate* ctor_dtor(int a, int b, int c);
};
}

sr::TeamUpdate* sr::TeamUpdate::ctor_dtor(int a, int b, int c) {
    ((Netlib::DyconetConnectionIdentifier*)this)->ctor_dtor(0xb, a, b, c, 0);
    vfptr = (void*)TeamUpdate_vftable;
    field_278 = 0;
    return this;
}

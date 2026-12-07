// STATUS: 90.0% every store matches; the direct call to the base ctor_dtor (0x938e00) is emitted without a REL32 reloc, so the call bytes do not match
namespace sr {
struct StateOfTheWorldChange {
    void* vftable;
    unsigned char f04;
    void base_ctor_dtor();
};

struct WeaponChangeParam {
    char pad_0[4];
    unsigned short w4;
};

class BipedWeaponChange : public StateOfTheWorldChange {
public:
    char pad_8[4];
    unsigned short f0c;
    char pad_e[3];
    unsigned char f11;
    BipedWeaponChange* ctor_dtor(WeaponChangeParam* p);
};
}

// FUNCTION: 009476a0
sr::BipedWeaponChange* sr::BipedWeaponChange::ctor_dtor(WeaponChangeParam* p)
{
    StateOfTheWorldChange::base_ctor_dtor();
    *(void**)this = (void*)0xf5f644;
    f04 = 1;
    f0c = p->w4;
    f11 = 0;
    return this;
}

// STATUS: MATCH
// DOES: [Network] Creates the message that a weapon leaves the character who carries it.
// NAME: sr::BipedWeaponChange::BipedWeaponChange_Detach
namespace sr {
struct StateOfTheWorldChange {
    virtual ~StateOfTheWorldChange();
    unsigned char f04;
    StateOfTheWorldChange();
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
    virtual ~BipedWeaponChange();
    BipedWeaponChange(const WeaponChangeParam& p);
};
}

// FUNCTION: 009476a0
sr::BipedWeaponChange::BipedWeaponChange(const WeaponChangeParam& p)
{
    f04 = 1;
    f0c = p.w4;
    f11 = 0;
}

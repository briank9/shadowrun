// STATUS: MATCH
// DOES: [Network] Creates the message that a character gets a weapon in one of his places.
// NAME: sr::BipedWeaponChange::BipedWeaponChange
namespace sr {
struct StateOfTheWorldChange {
    virtual ~StateOfTheWorldChange();
    unsigned char f04;
    char pad_5[7];
    StateOfTheWorldChange();                 // 0x938e00
};

struct Biped {
    char pad_0[4];
    unsigned short w4;
    unsigned QueryOrdinal();                 // 0x890d70
    unsigned GetOrdinalValue();              // 0x890cb0
};

struct BipedWeaponChange : StateOfTheWorldChange {
    unsigned short f0c;
    unsigned short f0e;
    unsigned char f10;
    unsigned char f11;
    unsigned f14;
    unsigned f18;
    BipedWeaponChange(Biped* weapon, Biped* biped, unsigned char b);
    virtual ~BipedWeaponChange();
};

// FUNCTION: 00947610
BipedWeaponChange::BipedWeaponChange(Biped* weapon, Biped* biped, unsigned char b)
{
    f04 = 1;
    f0c = biped->w4;
    f0e = weapon->w4;
    f10 = b;
    f11 = 1;
    f14 = biped->QueryOrdinal();
    f18 = biped->GetOrdinalValue();
}
}

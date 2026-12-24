// STATUS: MATCH
// DOES: [Network] Creates the message that a weapon has a new number of total and loaded rounds.
// NAME: sr::WeaponAmmoChange::WeaponAmmoChange_Set
struct SotwSrc { char pad_0[4]; unsigned short id; };
struct StateOfTheWorldChange {
    void* vftable;
    char field_04;
    char pad_05[0xb];
    StateOfTheWorldChange() throw();
};
extern const int g_vtWeaponAmmoChange;
struct WeaponAmmoChange {
    StateOfTheWorldChange base;
    unsigned short field_10;
    char field_12;
    char pad_13[5];
    int field_18;
    int field_1c;
    WeaponAmmoChange* ctor_dtor(const SotwSrc* s, int a, int b);
};
// FUNCTION: 00948960
WeaponAmmoChange* WeaponAmmoChange::ctor_dtor(const SotwSrc* s, int a, int b) {
    base.StateOfTheWorldChange::StateOfTheWorldChange();
    const SotwSrc* src = s;
    int x = a;
    base.vftable = (void*)&g_vtWeaponAmmoChange;
    base.field_04 = 1;
    field_12 = 0;
    unsigned short v = src->id;
    field_10 = v;
    field_18 = x;
    field_1c = b;
    return this;
}

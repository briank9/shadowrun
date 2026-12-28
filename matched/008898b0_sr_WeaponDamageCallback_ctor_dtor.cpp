// STATUS: MATCH
// DOES: [Weapons] Creates the object that is called with the damage of a weapon; it knows one object by its handle and has one switch.
// NAME: sr::WeaponDamageCallback::WeaponDamageCallback
// FUNCTION: 008898b0
struct Target { int f0; int id; };
struct WeaponDamageCallback {
    virtual void v0();
    int id;
    unsigned char flag;
    WeaponDamageCallback(Target* t, unsigned char f);
};
WeaponDamageCallback::WeaponDamageCallback(Target* t, unsigned char f) {
    id = 0;
    if (t) {
        id = t->id;
        flag = f;
    } else {
        id = 0;
        flag = f;
    }
}

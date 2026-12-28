// STATUS: MATCH
// DOES: [Weapons] Returns the two values of the projectile of a weapon that aiming needs, and reads them first when needed.
// NAME: sr::Weapon::GetProjectileValues
struct Pair { int a, b; };
struct Connect {
    void ParamErrorBaseCtor();
    char pad_0[0x508];
    Pair pair_508;
    Pair ParamErrorInit();
};
// FUNCTION: 00895420
Pair Connect::ParamErrorInit() {
    ParamErrorBaseCtor();
    return pair_508;
}

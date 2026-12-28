// STATUS: MATCH
// DOES: [Weapons] Returns whether the barrel of a weapon turns or is just speeding up.
// NAME: sr::Weapon::IsSpinning
// FUNCTION: 00887a80
struct Actor {
    unsigned char pad0[0x42e];
    unsigned char b42e;
    unsigned char pad1[0xf5];
    float f524;
    int HasActiveEffect();
};
int Actor::HasActiveEffect() {
    if (f524 != 0.0f || b42e != 0) {
        return 1;
    }
    return 0;
}

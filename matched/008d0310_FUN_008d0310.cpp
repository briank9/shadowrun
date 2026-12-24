// STATUS: MATCH
// DOES: [Weapons] Returns the character or the object that the projectile sticks to.
// NAME: sr::Projectile::GetAttachedObject
struct Unl6894_In1 {
    int Go();
};
struct Unl6894_In2 {
    int Go();
};
struct Unl6894_Outer {
    char pad_0[0x426];
    unsigned char b426;
    unsigned char b427;
    char pad_428[0x445 - 0x428];
    unsigned char b445;
    int Dispatch();
};

// FUNCTION: 008d0310
int Unl6894_Outer::Dispatch() {
    if (b445 == 0)
        return 0;
    if (b426 != 0) {
        return ((Unl6894_In1*)((char*)this + 0x428))->Go();
    }
    if (b427 != 0)
        return ((Unl6894_In2*)((char*)this + 0x42c))->Go();
    return 0;
}

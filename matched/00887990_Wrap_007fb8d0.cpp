// STATUS: MATCH
// DOES: [Weapons] Stops the three spin and charge effects of a weapon and sets its spin timers to zero.
// NAME: WeaponSpin_Reset

struct Held { virtual void v0(); virtual void Release(); };
struct Target { void Go(); };
struct C {
    char active; char pad[3];
    Held* held;
    int val;
    Target* Resolve();
    void Reset(char clear);
};
struct W {
    char pad0[0x42e]; char flag;
    char pad1[0x524 - 0x42f];
    float f1; float f2;
    C c[3];
    void Clear();
};

// FUNCTION: 00887990
void W::Clear() {
    flag = 0;
    f1 = 0.0f;
    f2 = 0.0f;
    c[0].Reset(0);
    c[1].Reset(0);
    c[2].Reset(0);
}
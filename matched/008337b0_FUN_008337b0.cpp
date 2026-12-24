// STATUS: MATCH
// DOES: [AI] Creates the order "play an animation" for a character with its standard values.
// NAME: sr::AnimObeyCommand::AnimObeyCommand
void __stdcall Obj_SetField8(int v);

struct Unl6894_Base1 {
    char pad_0[8];
    int f0c;
    Unl6894_Base1(int a) { Obj_SetField8(a); f0c = 0; }
};
struct Unl6894_Sub1 : Unl6894_Base1 {
    Unl6894_Sub1(int a);
    virtual void vf();
    int f10;
    int f14;
    char f18;
    char f19;
    int f1c;
};

// FUNCTION: 008337b0
Unl6894_Sub1::Unl6894_Sub1(int a) : Unl6894_Base1(a) {
    *(volatile int*)&f10 = 0;
    f14 = 0;
    f18 = 0;
    f19 = 0;
    f1c = 10;
}

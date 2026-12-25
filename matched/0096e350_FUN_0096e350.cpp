// STATUS: MATCH
// DOES: [Animation] Returns whether the animation class of the character is 5 or the present animation is busy with an action.
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Inner96e350 { bool Fn4af7d0(); };
struct Slot96e350 {
    int dummy;
    Inner96e350* Fn7aba10();
};
struct Obj96e350 {
    char pad_0[0x354];
    Slot96e350* p354;     // +0x354
    char pad_358[0x364 - 0x358];
    int i364;             // +0x364
    int Fn966090(int a);
    bool Fn96e350();
};

// FUNCTION: 0096e350
bool Obj96e350::Fn96e350() {
    if (Fn966090(0) == 5) return true;
    Inner96e350* in = (&p354[i364])->Fn7aba10();
    return in->Fn4af7d0() ? true : false;
}

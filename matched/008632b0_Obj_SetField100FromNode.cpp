// STATUS: MATCH
// DOES: [Weapons] Stores a reference to an object at offset 0x64: the number at offset 4 of the given object, or zero when there is none; used by sr::Weapon::Load.
struct RefSrc2 {
    int pad_0;
    int v4;
};
struct Obj2 {
    char pad_0[0x64];
    int f64;
    void __thiscall SetField100FromNode(RefSrc2* p);
};

// FUNCTION: 008632b0
void __thiscall Obj2::SetField100FromNode(RefSrc2* p)
{
    if (p) {
        f64 = p->v4;
    } else {
        f64 = 0;
    }
}

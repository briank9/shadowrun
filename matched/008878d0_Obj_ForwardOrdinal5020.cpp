// STATUS: MATCH
// DOES: [Weapons] Sets the rounds in the clip of a weapon and keeps those in reserve, if there is a weapon.
struct Obj {
    int Ordinal5020();
    void SetMaskedFlags(int a, int b);
};

// FUNCTION: 008878d0
void __stdcall Obj_ForwardOrdinal5020(int a, Obj* o)
{
    if (o != 0) {
        int r = o->Ordinal5020();
        o->SetMaskedFlags(a, r);
    }
}

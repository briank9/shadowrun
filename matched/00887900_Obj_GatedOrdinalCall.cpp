// STATUS: MATCH
// DOES: [Weapons] Sets the rounds in reserve of a weapon and keeps those in the clip, if there is a weapon.
struct Obj {
    int OrdinalWithArg(int a);
    void SetMaskedFlagsOne(int v);
};

// FUNCTION: 00887900
void __stdcall Obj_GatedOrdinalCall(int a, Obj* o)
{
    if (o != 0) {
        int r = o->OrdinalWithArg(a);
        o->SetMaskedFlagsOne(r);
    }
}

// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Audio] Calls AkArray_RemoveSwap_009af2a0 on the part at +0x24 of the object with the argument; virtual function 0D in the vtable 00f63484 and 11 more classes.
struct M { void Call(); };
struct S {
    char pad_0[0x24];
    M f_24;
    void Wwise_FUN_009c1900();
};

// FUNCTION: 009c1900
void S::Wwise_FUN_009c1900()
{
    f_24.Call();
}

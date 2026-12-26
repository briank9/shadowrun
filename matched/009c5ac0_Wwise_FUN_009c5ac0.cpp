// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Audio] Calls Wwise::PlaylistSequence_Remove_009c58a0 on the part at +0x04 of the object with the argument; virtual function 06 in the vtable 00f64d14.
// NAME: Wwise_Call_PlaylistSequence_Remove_009c58a0
struct M { void Call(); };
struct S {
    char pad_0[0x4];
    M f_4;
    void Wwise_FUN_009c5ac0();
};

// FUNCTION: 009c5ac0
void S::Wwise_FUN_009c5ac0()
{
    f_4.Call();
}

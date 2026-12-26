// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Audio] Calls List_RemoveNode (009bddc0) on the part at +0xa0 of the object with the argument.
// NAME: Wwise_Call_List_RemoveNode
struct M { void Call(); };
struct S {
    char pad_0[0xa0];
    M f_a0;
    void Wwise_FUN_009bde10();
};

// FUNCTION: 009bde10
void S::Wwise_FUN_009bde10()
{
    f_a0.Call();
}

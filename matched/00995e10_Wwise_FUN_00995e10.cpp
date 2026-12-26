// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Audio] Calls Wwise::Source_FreeParam (009a9ca0) on the part at +0xac of the object.
// NAME: Wwise_Call_Source_FreeParam
struct M { void Call(); };
struct S {
    char pad_0[0xac];
    M f_ac;
    void Wwise_FUN_00995e10();
};

// FUNCTION: 00995e10
void S::Wwise_FUN_00995e10()
{
    f_ac.Call();
}

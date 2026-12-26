// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Audio] Calls Wwise_Class_RemoveEntryByKey (009aa160) on the part at +0xac of the object with the argument.
// NAME: Wwise_Call_Wwise_Class_RemoveEntryByKey
struct M { void Call(); };
struct S {
    char pad_0[0xac];
    M f_ac;
    void Wwise_FUN_00995e30();
};

// FUNCTION: 00995e30
void S::Wwise_FUN_00995e30()
{
    f_ac.Call();
}

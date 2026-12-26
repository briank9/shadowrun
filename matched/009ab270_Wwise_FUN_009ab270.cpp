// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Audio] Calls Wwise::Source_SetPlugin (009aa080) on the part at +0xac of the object with the same arguments.
// NAME: Wwise_Call_Source_SetPlugin
struct M { void Call(); };
struct S {
    char pad_0[0xac];
    M f_ac;
    void Wwise_FUN_009ab270();
};

// FUNCTION: 009ab270
void S::Wwise_FUN_009ab270()
{
    f_ac.Call();
}

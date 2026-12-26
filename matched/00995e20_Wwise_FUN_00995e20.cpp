// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Audio] Calls Queue_PushPairThreadSafe (009aa3c0) on the part at +0xac of the object with the same arguments.
// NAME: Wwise_Call_Queue_PushPairThreadSafe
struct M { void Call(); };
struct S {
    char pad_0[0xac];
    M f_ac;
    void Wwise_FUN_00995e20();
};

// FUNCTION: 00995e20
void S::Wwise_FUN_00995e20()
{
    f_ac.Call();
}

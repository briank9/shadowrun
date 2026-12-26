// STATUS: MATCH
// DOES: [Audio] Calls Wwise_Pool_FreeListReset (009b5000) on the part at +0x78 of the object and returns 1.
// NAME: Wwise_Call_Wwise_Pool_FreeListReset
struct Sub {
    void Call();
};

struct S {
    int Wwise_FUN_009b57b0();
};

// FUNCTION: 009b57b0
int S::Wwise_FUN_009b57b0()
{
    reinterpret_cast<Sub*>(reinterpret_cast<char*>(this) + 0x78)->Call();
    return 1;
}

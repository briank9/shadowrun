// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns the address of the entry chosen by the argument (120 bytes each) of the global table at 0195b048.
// NAME: Wwise_Get_Computed_0099a650
struct Ent { char pad_0[0x78]; };
extern Ent g_wwise_0195b048[];
// FUNCTION: 0099a650
Ent* Wwise_FUN_0099a650(int i)
{
    return &g_wwise_0195b048[i];
}

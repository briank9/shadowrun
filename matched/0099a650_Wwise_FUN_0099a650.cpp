// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Ent { char pad_0[0x78]; };
extern Ent g_wwise_0195b048[];
// FUNCTION: 0099a650
Ent* Wwise_FUN_0099a650(int i)
{
    return &g_wwise_0195b048[i];
}

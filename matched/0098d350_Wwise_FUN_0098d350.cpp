// STATUS: MATCH
// DOES: [Audio] Frees all memory of the store at 0x1106ddc.
struct Mgr {
    int Wwise_FUN_0098d2e0();
};
extern Mgr g_Wwise_1106ddc;

// FUNCTION: 0098d350
int Wwise_FUN_0098d350()
{
    return g_Wwise_1106ddc.Wwise_FUN_0098d2e0();
}

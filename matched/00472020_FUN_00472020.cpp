// STATUS: MATCH
// NAME: LogChannels_DisableAll
// DOES: [Debug] Switches the outputs of all log channels off and sets their level to 3.
extern void* g_1268d28;
void __cdecl FUN_00471da0(void*, int, int, int, int);

// FUNCTION: 00472020
void __cdecl FUN_00472020()
{
    FUN_00471da0(g_1268d28, 0, 0, 0, 3);
}

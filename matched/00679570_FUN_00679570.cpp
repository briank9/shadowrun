// STATUS: 0.0 pending
// DOES: [Input] Stores a switch at the global address 0x10f5620.
// NAME: Global_SetFlag10F5620
extern unsigned char g_flag_679570;

// FUNCTION: 00679570
void __stdcall FUN_00679570(unsigned char v)
{
    g_flag_679570 = v;
}

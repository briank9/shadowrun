// STATUS: MATCH (unlisted_3871: static bool store from a compare)
// DOES: [Startup] Sets the global mark at 01164461 when the number at 00febe44 is 1; the writer of Havok data files uses it, probably for the byte order of the machine.
// NAME: HavokByteOrder_Init
extern int g_StaticInit_00ee3be0_src;
extern char g_StaticInit_00ee3be0_dst;

// FUNCTION: 00ee3be0
void StaticInit_00ee3be0()
{
    g_StaticInit_00ee3be0_dst = (g_StaticInit_00ee3be0_src == 1);
}

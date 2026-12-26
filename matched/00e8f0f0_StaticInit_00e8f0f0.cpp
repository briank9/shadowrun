// STATUS: MATCH
// DOES: [Startup] Sets the lowest four bits of the global value at 01279ea4 to 2; the paths of the AI map use it.
// NAME: AIPackedPoint_Init_01279ea4
extern unsigned int g_bits_1279ea4;

// FUNCTION: 00e8f0f0
void StaticInit_00e8f0f0() {
    g_bits_1279ea4 = (g_bits_1279ea4 & ~0xdu) | 0x2u;
}

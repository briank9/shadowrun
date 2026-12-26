// STATUS: MATCH
// DOES: [Startup] Sets the lowest four bits of the global value at 01279ea0 to 1; the AI map and the way points of its paths use it.
// NAME: AIPackedPoint_Init_01279ea0
extern unsigned int g_bits_1279ea0;

// FUNCTION: 00e8f0d0
void StaticInit_00e8f0d0() {
    g_bits_1279ea0 = (g_bits_1279ea0 & ~0xeu) | 0x1u;
}

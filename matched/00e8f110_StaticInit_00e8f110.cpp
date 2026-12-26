// STATUS: MATCH (unlisted_3967)
// DOES: [Startup] Sets the lowest four bits of the global value at 01279ea8 to 4; the paths of the AI map use it.
// NAME: AIPackedPoint_Init_01279ea8
extern unsigned g_1279ea8;
// FUNCTION: 00e8f110
void StaticInit_00e8f110() { g_1279ea8 = (g_1279ea8 & 0xFFFFFFF4u) | 4u; }

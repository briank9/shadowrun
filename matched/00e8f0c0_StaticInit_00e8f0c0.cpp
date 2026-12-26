// STATUS: MATCH
// DOES: [Startup] Clears the lowest four bits of the global value at 01279e9c, with which the AI map and its path search work.
// NAME: AIPackedPoint_Init_01279e9c
// FUNCTION: 00e8f0c0
extern int g_mask_01279e9c;
void StaticInit_00e8f0c0() { g_mask_01279e9c &= -16; }

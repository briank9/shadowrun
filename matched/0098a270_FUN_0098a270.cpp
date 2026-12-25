// STATUS: MATCH
// DOES: [Core] Stores what __get_sse2_info finds out about the processor at 0x198980c; returns 0.
// FUNCTION: 0098a270
extern int g_98980c;
int F_98a210();
int FUN_0098a270() { g_98980c = F_98a210(); return 0; }

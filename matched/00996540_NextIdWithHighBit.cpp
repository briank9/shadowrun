// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
extern unsigned int g_nextId;
// FUNCTION: 00996540
unsigned int __cdecl NextIdWithHighBit() { return (g_nextId++) | 0x80000000u; }

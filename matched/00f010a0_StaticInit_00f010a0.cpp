// STATUS: MATCH
// StaticInit: store a vtable-like address into global 0x193de90, then clear the allocator global 0x153caa8.
// FUNCTION: 00f010a0
extern char Vt00f010a0_a[];
extern void* g_193de90_00f010a0;
extern void* g_153caa8_00f010a0;
void StaticInit_00f010a0() { g_193de90_00f010a0 = Vt00f010a0_a; g_153caa8_00f010a0 = 0; }

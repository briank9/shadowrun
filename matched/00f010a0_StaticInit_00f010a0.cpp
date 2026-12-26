// STATUS: MATCH
// DOES: [Startup] Clean-up at the end of the program: sets the memory manager of the network code at 0193de90 back to its base class Netlib::Memory and clears the pointer to it (0153caa8).
// NAME: ShadowrunMemory_Cleanup
// StaticInit: store a vtable-like address into global 0x193de90, then clear the allocator global 0x153caa8.
// FUNCTION: 00f010a0
extern char Vt00f010a0_a[];
extern void* g_193de90_00f010a0;
extern void* g_153caa8_00f010a0;
void StaticInit_00f010a0() { g_193de90_00f010a0 = Vt00f010a0_a; g_153caa8_00f010a0 = 0; }

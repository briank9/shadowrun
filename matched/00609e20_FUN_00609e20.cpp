// STATUS: MATCH
// DOES: [Memory] Gets memory of the given size from the heap at 0x1279f2c, the one for the physics engine.
// FUNCTION: 00609e20
void __stdcall Mem_FreeOrRelease(void* p, void* alloc);
extern void* g_1279f2c;

// FUNCTION: 00609e20
void __stdcall FUN_00609e20(void* p) {
  Mem_FreeOrRelease(p, g_1279f2c);
}

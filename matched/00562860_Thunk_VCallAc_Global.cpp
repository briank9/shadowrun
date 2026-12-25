// STATUS: MATCH
// DOES: [Rendering] Calls virtual function 43 of the rasterizer.
// Tail-forwards a no-argument virtual call (slot 0xac/4 = 43) on the global object at 0x127967c.
extern void* g_vcallAc_127967c;

// FUNCTION: 00562860
void Thunk_VCallAc_Global() {
  ((void (__thiscall **)(void*))(*(void**)g_vcallAc_127967c))[43](g_vcallAc_127967c);
}

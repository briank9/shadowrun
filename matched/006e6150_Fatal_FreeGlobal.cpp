// STATUS: MATCH
// DOES: [Particles] Frees the memory behind the global pointer 0x194279c, clears it and sets the number at 0x1100ce4 to -1.
// FLAGS: /O2 /Gy
extern "C" void __stdcall Mem_FreeOrRelease(void* p, int arg);
extern void* g_ptr_0194279c;
extern int g_arg_011e86d8;
extern int g_val_01100ce4;
// FUNCTION: 006e6150
void Fatal_FreeGlobal() {
    Mem_FreeOrRelease(g_ptr_0194279c, g_arg_011e86d8);
    g_ptr_0194279c = 0;
    g_val_01100ce4 = -1;
}

// STATUS: 38.2% original uses custom register calling convention (esi, eax + 2 stack args)
// FLAGS: /O2 /Gy
extern const char g_str_fcc408[];
extern const char g_str_fe0a04[];
void __cdecl Helper_aa0630(void* a, const char* b, void* c, const char* d);

// FUNCTION: 00aa06d0
void __cdecl Havok_FUN_00aa06d0(void* a, void* b, void* c) {
    Helper_aa0630(b, g_str_fcc408, c, g_str_fe0a04);
}

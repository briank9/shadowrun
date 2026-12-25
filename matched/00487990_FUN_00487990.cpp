// STATUS: MATCH
// DOES: [Files] Loads the public key that is used to check signatures; when that fails, the program ends, unless the caller only tries it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) int __stdcall reg_fn(int a, const char* b, int c, int d, int e, void* f);
extern "C" void __cdecl fallback_fn(int flag);
extern "C" int g_hkey;
extern "C" const char g_subkey[];
extern "C" int g_val;
extern "C" int g_out;
// FUNCTION: 00487990
void __cdecl check_487990(char flag) {
    if (!flag) {
        if (reg_fn(g_hkey, g_subkey, g_val, 0, 0, &g_out) == 0) {
            fallback_fn(1);
        }
    } else {
        reg_fn(g_hkey, g_subkey, g_val, 0, 0, &g_out);
    }
}

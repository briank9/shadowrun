// STATUS: 31.2%: original loads the global into ecx and tests it (mov ecx,[g]; test); ours folds to cmp [g],0 and is 1 byte short; memset/flags variants did nothing
// FUNCTION: 0098b900
extern void* g_sound_engine_inited;   // [0x195ae3c]
int __stdcall SoundEngine_Init(void* a, void* b);
int __cdecl Wwise_FUN_0098b900(void* a, void* b) {
    void* g = g_sound_engine_inited;
    if (g) return SoundEngine_Init(a, b);
    return 2;
}

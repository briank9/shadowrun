// STATUS: 31.2% static bool guard diff
// FLAGS: /O2 /Gy

extern "C" void __cdecl initClass_00aa0d90(void* p);
extern "C" void __cdecl preReg_00aa0d90(void* a);
extern "C" void __cdecl regClass_00aa0d90(void* a, void* b, void* c);
extern char g_cls_00aa0d90[];
extern char g_info_00aa0d90[];

// FUNCTION: 00aa0d90
void register_00aa0d90(void* a, void* b) {
    static bool s_inited = false;
    if (!s_inited) {
        initClass_00aa0d90(g_cls_00aa0d90);
        s_inited = true;
    }
    preReg_00aa0d90(a);
    regClass_00aa0d90(a, b, g_info_00aa0d90);
}

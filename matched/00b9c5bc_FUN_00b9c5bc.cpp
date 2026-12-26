// STATUS: MATCH
// DOES: [UI] Unregisters the menu classes for multi-line edit fields and input suggestions and unloads imm32.dll.
// NAME: XuiExtended_Unregister
extern char g_00ff283c[];
extern char g_00ff286c[];
extern char g_00ff2890[];
extern char g_00ff28bc[];
extern "C" void __stdcall FUN_00b9c5bc_Reg(int id);
extern "C" __declspec(dllimport) void __stdcall FUN_00b9c5bc_IatFree(void* p);
extern void* g_00b9c5bc_a;
extern int g_00b9c5bc_b;
extern int g_00b9c5bc_c;
extern int g_00b9c5bc_d;
extern int g_00b9c5bc_e;
// FUNCTION: 00b9c5bc
void FUN_00b9c5bc() {
    FUN_00b9c5bc_Reg(((int)g_00ff28bc));
    FUN_00b9c5bc_Reg(((int)g_00ff2890));
    FUN_00b9c5bc_Reg(((int)g_00ff286c));
    int z = 0;
    if (g_00b9c5bc_a != 0) {
        FUN_00b9c5bc_IatFree(g_00b9c5bc_a);
        g_00b9c5bc_a = (void*)z;
    }
    g_00b9c5bc_b = z;
    g_00b9c5bc_c = z;
    g_00b9c5bc_d = z;
    g_00b9c5bc_e = z;
    FUN_00b9c5bc_Reg(((int)g_00ff283c));
}

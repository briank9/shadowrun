// STATUS: 82.4% call-site relocations match; remaining diff not located (IAT and absolute stores)
extern "C" void __stdcall FUN_00b9c5bc_Reg(int id);
extern "C" __declspec(dllimport) void __stdcall FUN_00b9c5bc_IatFree(void* p);
extern void* g_00b9c5bc_a;
extern int g_00b9c5bc_b;
extern int g_00b9c5bc_c;
extern int g_00b9c5bc_d;
extern int g_00b9c5bc_e;
// FUNCTION: 00b9c5bc
void FUN_00b9c5bc() {
    FUN_00b9c5bc_Reg(0xff28bc);
    FUN_00b9c5bc_Reg(0xff2890);
    FUN_00b9c5bc_Reg(0xff286c);
    int z = 0;
    if (g_00b9c5bc_a != 0) {
        FUN_00b9c5bc_IatFree(g_00b9c5bc_a);
        g_00b9c5bc_a = (void*)z;
    }
    g_00b9c5bc_b = z;
    g_00b9c5bc_c = z;
    g_00b9c5bc_d = z;
    g_00b9c5bc_e = z;
    FUN_00b9c5bc_Reg(0xff283c);
}

// STATUS: MATCH
// DOES: [Core] Enters the critical section at the address of a global variable (0x195aa80) and returns the object.
// thiscall: pushes the address of a data object, calls an imported stdcall 1-arg function through the IAT, returns this.
extern "C" __declspec(dllimport) void __stdcall Wwise_ImportReg1(void* p);
extern int g_Wwise_RegData_195aa80;
struct Wwise_Reg {
    int pad0;
    Wwise_Reg* Register();
};
// FUNCTION: 00987d10
Wwise_Reg* Wwise_Reg::Register() { Wwise_ImportReg1(&g_Wwise_RegData_195aa80); return this; }

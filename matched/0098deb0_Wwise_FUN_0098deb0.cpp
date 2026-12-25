// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// DOES: [Audio] Calls virtual function 0 of the object that virtual function 1 of the one at 0x195b44c returns, if there is one.
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Ifc { virtual void Vf0(); virtual Ifc* Vf1(); };
extern Ifc* g_sysobj;
// FUNCTION: 0098deb0
void Wwise_FUN_0098deb0() {
    if (g_sysobj->Vf1())
        g_sysobj->Vf1()->Vf0();
}

// STATUS: 93.9% (x87-free; /O1). Original reloads g_sysobj into ecx for the second vcall and uses edx for its vtable; ours reuses eax.
// FLAGS: /O1 /Gy

struct Ifc { virtual void Vf0(); virtual Ifc* Vf1(); };
extern Ifc* g_sysobj;
// FUNCTION: 0098deb0
void Wwise_FUN_0098deb0() {
    if (g_sysobj->Vf1())
        g_sysobj->Vf1()->Vf0();
}

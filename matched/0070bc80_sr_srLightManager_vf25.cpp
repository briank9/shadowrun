// STATUS: MATCH
// DOES: [Lights] Calls virtual function 5 of the manager of render targets with the number 0x27; virtual function 37 of sr::srLightManager.
struct Target {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual int m5(int code);
};
extern Target* g_target_1279898;
struct srLightManager {
    int vf25();
};
// FUNCTION: 0070bc80
int srLightManager::vf25()
{
    return g_target_1279898->m5(0x27);
}

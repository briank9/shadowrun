// STATUS: MATCH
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

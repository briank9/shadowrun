// STATUS: MATCH
// NAME: Elemental::ElementalConfig::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::ElementalConfig: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00539000
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279894;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279894 != 0) {
        g_obj_01279894->Release(1);
    }
    g_obj_01279894 = 0;
}

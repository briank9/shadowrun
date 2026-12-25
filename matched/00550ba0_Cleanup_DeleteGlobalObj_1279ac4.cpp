// STATUS: MATCH
// NAME: Elemental::EnvMap::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::EnvMap: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00550ba0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279ac4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279ac4 != 0) {
        g_obj_01279ac4->Release(1);
    }
    g_obj_01279ac4 = 0;
}

// STATUS: MATCH
// NAME: Adept::DecalSet::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::DecalSet: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005101a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279314;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279314 != 0) {
        g_obj_01279314->Release(1);
    }
    g_obj_01279314 = 0;
}

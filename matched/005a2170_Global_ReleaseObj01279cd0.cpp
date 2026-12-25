// STATUS: MATCH
// NAME: gaia::Platoon::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Platoon: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005a2170
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279cd0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279cd0 != 0) {
        g_obj_01279cd0->Release(1);
    }
    g_obj_01279cd0 = 0;
}

// STATUS: MATCH
// NAME: gaia::Squad::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Squad: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005a3900
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279cd4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279cd4 != 0) {
        g_obj_01279cd4->Release(1);
    }
    g_obj_01279cd4 = 0;
}

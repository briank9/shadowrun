// STATUS: MATCH
// NAME: gaia::Action_Counter::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Action_Counter: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005ab4a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d24;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d24 != 0) {
        g_obj_01279d24->Release(1);
    }
    g_obj_01279d24 = 0;
}

// STATUS: MATCH
// NAME: gaia::Action_Timer::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Action_Timer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005abd00
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d34;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d34 != 0) {
        g_obj_01279d34->Release(1);
    }
    g_obj_01279d34 = 0;
}

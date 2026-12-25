// STATUS: MATCH
// NAME: gaia::Action_Misc::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Action_Misc: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005aa980
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d14;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d14 != 0) {
        g_obj_01279d14->Release(1);
    }
    g_obj_01279d14 = 0;
}

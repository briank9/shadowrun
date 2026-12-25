// STATUS: MATCH
// NAME: gaia::Action_Migrate::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Action_Migrate: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005a93e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279cf4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279cf4 != 0) {
        g_obj_01279cf4->Release(1);
    }
    g_obj_01279cf4 = 0;
}

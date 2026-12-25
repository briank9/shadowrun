// STATUS: MATCH
// NAME: gaia::State_Migrate::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::State_Migrate: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00598090
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c54;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c54 != 0) {
        g_obj_01279c54->Release(1);
    }
    g_obj_01279c54 = 0;
}

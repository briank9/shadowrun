// STATUS: MATCH
// NAME: gaia::State_nullLower::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::State_nullLower: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00599d30
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c58;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c58 != 0) {
        g_obj_01279c58->Release(1);
    }
    g_obj_01279c58 = 0;
}

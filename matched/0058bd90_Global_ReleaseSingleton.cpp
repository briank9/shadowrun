// STATUS: MATCH
// NAME: gaia::gaiaMission::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::gaiaMission: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0058bd90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c38;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c38 != 0) {
        g_obj_01279c38->Release(1);
    }
    g_obj_01279c38 = 0;
}

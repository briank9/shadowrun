// STATUS: MATCH
// NAME: gaia::UserConstants::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::UserConstants: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005cc880
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279dbc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279dbc != 0) {
        g_obj_01279dbc->Release(1);
    }
    g_obj_01279dbc = 0;
}

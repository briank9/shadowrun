// STATUS: MATCH
// NAME: gaia::AreaOfOperation::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::AreaOfOperation: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0059d5e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279cbc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279cbc != 0) {
        g_obj_01279cbc->Release(1);
    }
    g_obj_01279cbc = 0;
}

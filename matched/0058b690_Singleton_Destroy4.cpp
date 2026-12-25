// STATUS: MATCH
// NAME: gaia::gaiaCinema::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::gaiaCinema: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0058b690
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c30;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c30 != 0) {
        g_obj_01279c30->Release(1);
    }
    g_obj_01279c30 = 0;
}

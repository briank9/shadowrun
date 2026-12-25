// STATUS: MATCH
// NAME: gaia::gaiaGameType::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::gaiaGameType: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00590790
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c44;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c44 != 0) {
        g_obj_01279c44->Release(1);
    }
    g_obj_01279c44 = 0;
}

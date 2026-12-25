// STATUS: MATCH
// NAME: sr::HUDSitAware::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDSitAware: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0091b990
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a1c4;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a1c4 != 0) {
        g_obj_0195a1c4->Release(1);
    }
    g_obj_0195a1c4 = 0;
}

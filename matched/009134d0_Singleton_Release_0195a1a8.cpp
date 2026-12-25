// STATUS: MATCH
// NAME: sr::HUDControl::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDControl: destroys its class entry and clears the global pointer to it.
// FUNCTION: 009134d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a1a8;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a1a8 != 0) {
        g_obj_0195a1a8->Release(1);
    }
    g_obj_0195a1a8 = 0;
}

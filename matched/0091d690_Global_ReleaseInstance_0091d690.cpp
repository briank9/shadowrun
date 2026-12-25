// STATUS: MATCH
// NAME: sr::HUDPause::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDPause: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0091d690
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a1d4;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a1d4 != 0) {
        g_obj_0195a1d4->Release(1);
    }
    g_obj_0195a1d4 = 0;
}

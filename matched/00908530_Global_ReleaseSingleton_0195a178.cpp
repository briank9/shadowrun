// STATUS: MATCH
// NAME: sr::HUDCinema::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDCinema: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00908530
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a178;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a178 != 0) {
        g_obj_0195a178->Release(1);
    }
    g_obj_0195a178 = 0;
}

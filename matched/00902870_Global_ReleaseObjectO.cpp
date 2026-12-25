// STATUS: MATCH
// NAME: sr::HUDGameType::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDGameType: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00902870
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a168;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a168 != 0) {
        g_obj_0195a168->Release(1);
    }
    g_obj_0195a168 = 0;
}

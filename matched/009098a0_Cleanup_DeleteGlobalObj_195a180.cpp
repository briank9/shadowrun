// STATUS: MATCH
// NAME: sr::HUDVision::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDVision: destroys its class entry and clears the global pointer to it.
// FUNCTION: 009098a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a180;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a180 != 0) {
        g_obj_0195a180->Release(1);
    }
    g_obj_0195a180 = 0;
}

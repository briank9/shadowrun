// STATUS: MATCH
// NAME: sr::HUDTextContainer::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDTextContainer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 009074b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a174;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a174 != 0) {
        g_obj_0195a174->Release(1);
    }
    g_obj_0195a174 = 0;
}

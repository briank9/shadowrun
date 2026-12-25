// STATUS: MATCH
// NAME: sr::HUDNavPoint::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDNavPoint: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008fccf0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a14c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a14c != 0) {
        g_obj_0195a14c->Release(1);
    }
    g_obj_0195a14c = 0;
}

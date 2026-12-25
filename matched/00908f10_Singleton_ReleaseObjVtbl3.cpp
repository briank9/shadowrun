// STATUS: MATCH
// NAME: sr::HUDHologram::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDHologram: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00908f10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a17c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a17c != 0) {
        g_obj_0195a17c->Release(1);
    }
    g_obj_0195a17c = 0;
}

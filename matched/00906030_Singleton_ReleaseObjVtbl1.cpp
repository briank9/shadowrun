// STATUS: MATCH
// NAME: sr::HUDElemental::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDElemental: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00906030
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a16c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a16c != 0) {
        g_obj_0195a16c->Release(1);
    }
    g_obj_0195a16c = 0;
}

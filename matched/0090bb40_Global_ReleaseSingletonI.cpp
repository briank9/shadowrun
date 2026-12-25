// STATUS: MATCH
// NAME: sr::HUDReticle::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDReticle: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0090bb40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a188;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a188 != 0) {
        g_obj_0195a188->Release(1);
    }
    g_obj_0195a188 = 0;
}

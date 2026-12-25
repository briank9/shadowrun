// STATUS: MATCH
// NAME: sr::HUDResurrection::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDResurrection: destroys its class entry and clears the global pointer to it.
// FUNCTION: 009064e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a170;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a170 != 0) {
        g_obj_0195a170->Release(1);
    }
    g_obj_0195a170 = 0;
}

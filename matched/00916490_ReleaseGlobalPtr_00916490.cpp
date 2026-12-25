// STATUS: MATCH
// NAME: sr::HUDWeapon::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDWeapon: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00916490
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a1ac;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a1ac != 0) {
        g_obj_0195a1ac->Release(1);
    }
    g_obj_0195a1ac = 0;
}

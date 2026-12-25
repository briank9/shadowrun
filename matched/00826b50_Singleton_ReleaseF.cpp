// STATUS: MATCH
// NAME: sr::Action_HUD::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::Action_HUD: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00826b50
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959630;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959630 != 0) {
        g_obj_01959630->Release(1);
    }
    g_obj_01959630 = 0;
}

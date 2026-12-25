// STATUS: MATCH
// NAME: sr::HUDWindowList::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDWindowList: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0079f110
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957938;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957938 != 0) {
        g_obj_01957938->Release(1);
    }
    g_obj_01957938 = 0;
}

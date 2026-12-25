// STATUS: MATCH
// NAME: sr::HUDElementList::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDElementList: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0079edc0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957934;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957934 != 0) {
        g_obj_01957934->Release(1);
    }
    g_obj_01957934 = 0;
}

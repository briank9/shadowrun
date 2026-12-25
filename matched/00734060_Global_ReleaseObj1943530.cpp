// STATUS: MATCH
// NAME: sr::XUIHudManager::UnregisterClass
// DOES: [Menus] Takes back the registration of the class sr::XUIHudManager: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00734060
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01943530;

void Global_ShutdownRelease(void)
{
    if (g_obj_01943530 != 0) {
        g_obj_01943530->Release(1);
    }
    g_obj_01943530 = 0;
}

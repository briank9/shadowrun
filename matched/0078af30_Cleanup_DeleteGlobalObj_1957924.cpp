// STATUS: MATCH
// NAME: sr::HUDWindow::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDWindow: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0078af30
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957924;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957924 != 0) {
        g_obj_01957924->Release(1);
    }
    g_obj_01957924 = 0;
}

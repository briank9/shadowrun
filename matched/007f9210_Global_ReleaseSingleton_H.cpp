// STATUS: MATCH
// NAME: sr::VTVControlsManager::UnregisterClass
// DOES: [Input] Takes back the registration of the class sr::VTVControlsManager: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007f9210
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959544;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959544 != 0) {
        g_obj_01959544->Release(1);
    }
    g_obj_01959544 = 0;
}

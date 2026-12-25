// STATUS: MATCH
// NAME: sr::AIControlsManager::UnregisterClass
// DOES: [Input] Takes back the registration of the class sr::AIControlsManager: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0089eda0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959de0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959de0 != 0) {
        g_obj_01959de0->Release(1);
    }
    g_obj_01959de0 = 0;
}

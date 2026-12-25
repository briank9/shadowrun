// STATUS: MATCH
// NAME: sr::srVoiceManager::UnregisterClass
// DOES: [Audio] Takes back the registration of the class sr::srVoiceManager: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0072e120
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019430c4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019430c4 != 0) {
        g_obj_019430c4->Release(1);
    }
    g_obj_019430c4 = 0;
}

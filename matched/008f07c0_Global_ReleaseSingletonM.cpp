// STATUS: MATCH
// NAME: sr::CameraManager::UnregisterClass
// DOES: [Camera] Takes back the registration of the class sr::CameraManager: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008f07c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a0f8;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a0f8 != 0) {
        g_obj_0195a0f8->Release(1);
    }
    g_obj_0195a0f8 = 0;
}

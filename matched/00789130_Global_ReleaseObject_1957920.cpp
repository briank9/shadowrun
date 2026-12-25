// STATUS: MATCH
// NAME: sr::HUDBitmap::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::HUDBitmap: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00789130
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957920;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957920 != 0) {
        g_obj_01957920->Release(1);
    }
    g_obj_01957920 = 0;
}

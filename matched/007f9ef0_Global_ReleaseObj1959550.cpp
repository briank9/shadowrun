// STATUS: MATCH
// NAME: sr::srEvent::UnregisterClass
// DOES: [Effects] Takes back the registration of the class sr::srEvent: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007f9ef0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959550;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959550 != 0) {
        g_obj_01959550->Release(1);
    }
    g_obj_01959550 = 0;
}

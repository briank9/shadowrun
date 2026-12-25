// STATUS: MATCH
// NAME: sr::srEventObject::UnregisterClass
// DOES: [Effects] Takes back the registration of the class sr::srEventObject: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007fdfe0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959554;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959554 != 0) {
        g_obj_01959554->Release(1);
    }
    g_obj_01959554 = 0;
}

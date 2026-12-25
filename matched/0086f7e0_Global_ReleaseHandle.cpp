// STATUS: MATCH
// NAME: sr::Vision::UnregisterClass
// DOES: [Tech] Takes back the registration of the class sr::Vision: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0086f7e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cd0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cd0 != 0) {
        g_obj_01959cd0->Release(1);
    }
    g_obj_01959cd0 = 0;
}

// STATUS: MATCH
// NAME: sr::Dialogue::UnregisterClass
// DOES: [Audio] Takes back the registration of the class sr::Dialogue: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008a3190
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959dec;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959dec != 0) {
        g_obj_01959dec->Release(1);
    }
    g_obj_01959dec = 0;
}

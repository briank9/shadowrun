// STATUS: MATCH
// NAME: sr::Hologram::UnregisterClass
// DOES: [Tech] Takes back the registration of the class sr::Hologram: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00864a50
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cb4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cb4 != 0) {
        g_obj_01959cb4->Release(1);
    }
    g_obj_01959cb4 = 0;
}

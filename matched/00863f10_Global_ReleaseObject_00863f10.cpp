// STATUS: MATCH
// NAME: sr::AntiMagicTech::UnregisterClass
// DOES: [Tech] Takes back the registration of the class sr::AntiMagicTech: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00863f10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cb0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cb0 != 0) {
        g_obj_01959cb0->Release(1);
    }
    g_obj_01959cb0 = 0;
}

// STATUS: MATCH
// NAME: sr::Achievements::UnregisterClass
// DOES: [Player] Takes back the registration of the class sr::Achievements: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008c88b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e88;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e88 != 0) {
        g_obj_01959e88->Release(1);
    }
    g_obj_01959e88 = 0;
}

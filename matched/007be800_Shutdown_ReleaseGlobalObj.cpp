// STATUS: MATCH
// NAME: sr::srSectorMap::UnregisterClass
// DOES: [Map] Takes back the registration of the class sr::srSectorMap: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007be800
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957a18;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957a18 != 0) {
        g_obj_01957a18->Release(1);
    }
    g_obj_01957a18 = 0;
}

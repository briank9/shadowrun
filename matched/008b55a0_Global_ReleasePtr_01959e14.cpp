// STATUS: MATCH
// NAME: sr::srMissionCTF::UnregisterClass
// DOES: [Map] Takes back the registration of the class sr::srMissionCTF: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008b55a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e14;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e14 != 0) {
        g_obj_01959e14->Release(1);
    }
    g_obj_01959e14 = 0;
}

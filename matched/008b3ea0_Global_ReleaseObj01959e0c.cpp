// STATUS: MATCH
// NAME: sr::srMissionDeathMatch::UnregisterClass
// DOES: [Map] Takes back the registration of the class sr::srMissionDeathMatch: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008b3ea0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e0c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e0c != 0) {
        g_obj_01959e0c->Release(1);
    }
    g_obj_01959e0c = 0;
}

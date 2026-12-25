// STATUS: MATCH
// NAME: sr::srBipedAnimStateEngine::UnregisterClass
// DOES: [Animation] Takes back the registration of the class sr::srBipedAnimStateEngine: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008c5030
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e68;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e68 != 0) {
        g_obj_01959e68->Release(1);
    }
    g_obj_01959e68 = 0;
}

// STATUS: MATCH
// NAME: sr::BipedAnimStateEngine::UnregisterClass
// DOES: [Animation] Takes back the registration of the class sr::BipedAnimStateEngine: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008c5290
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e70;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e70 != 0) {
        g_obj_01959e70->Release(1);
    }
    g_obj_01959e70 = 0;
}

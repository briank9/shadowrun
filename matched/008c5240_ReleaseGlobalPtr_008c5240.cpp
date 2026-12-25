// STATUS: MATCH
// NAME: sr::BipedAnimTransitionState::UnregisterClass
// DOES: [Animation] Takes back the registration of the class sr::BipedAnimTransitionState: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008c5240
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e6c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e6c != 0) {
        g_obj_01959e6c->Release(1);
    }
    g_obj_01959e6c = 0;
}

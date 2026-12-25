// STATUS: MATCH
// NAME: sr::ObjectAnimTransitionState::UnregisterClass
// DOES: [Animation] Takes back the registration of the class sr::ObjectAnimTransitionState: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008c7b60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e7c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e7c != 0) {
        g_obj_01959e7c->Release(1);
    }
    g_obj_01959e7c = 0;
}

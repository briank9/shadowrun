// STATUS: MATCH
// NAME: sr::Component::UnregisterClass
// DOES: [Objects] Takes back the registration of the class sr::Component: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008857b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d20;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d20 != 0) {
        g_obj_01959d20->Release(1);
    }
    g_obj_01959d20 = 0;
}

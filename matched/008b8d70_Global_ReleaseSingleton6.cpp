// STATUS: MATCH
// NAME: sr::sitAware::UnregisterClass
// DOES: [HUD] Takes back the registration of the class sr::sitAware: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008b8d70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e3c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e3c != 0) {
        g_obj_01959e3c->Release(1);
    }
    g_obj_01959e3c = 0;
}

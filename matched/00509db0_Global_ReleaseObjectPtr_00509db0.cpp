// STATUS: MATCH
// NAME: Adept::Portal::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Portal: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00509db0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0127923c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0127923c != 0) {
        g_obj_0127923c->Release(1);
    }
    g_obj_0127923c = 0;
}

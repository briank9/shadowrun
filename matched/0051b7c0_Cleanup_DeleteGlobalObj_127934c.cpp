// STATUS: MATCH
// NAME: Adept::Mission::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Mission: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0051b7c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0127934c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0127934c != 0) {
        g_obj_0127934c->Release(1);
    }
    g_obj_0127934c = 0;
}

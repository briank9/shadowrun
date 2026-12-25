// STATUS: MATCH
// NAME: Adept::IKSite::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::IKSite: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00528190
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0127940c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0127940c != 0) {
        g_obj_0127940c->Release(1);
    }
    g_obj_0127940c = 0;
}

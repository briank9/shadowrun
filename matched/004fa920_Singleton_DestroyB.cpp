// STATUS: MATCH
// NAME: Adept::Sector::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Sector: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004fa920
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279218;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279218 != 0) {
        g_obj_01279218->Release(1);
    }
    g_obj_01279218 = 0;
}

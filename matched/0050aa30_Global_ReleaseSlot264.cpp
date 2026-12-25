// STATUS: MATCH
// NAME: Adept::AIInterface::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::AIInterface: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0050aa30
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279264;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279264 != 0) {
        g_obj_01279264->Release(1);
    }
    g_obj_01279264 = 0;
}

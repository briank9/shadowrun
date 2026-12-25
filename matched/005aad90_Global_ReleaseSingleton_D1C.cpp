// STATUS: MATCH
// NAME: gaia::Action_Delay::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Action_Delay: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005aad90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d1c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d1c != 0) {
        g_obj_01279d1c->Release(1);
    }
    g_obj_01279d1c = 0;
}

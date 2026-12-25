// STATUS: MATCH
// NAME: gaia::State::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::State: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005b7d90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d74;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d74 != 0) {
        g_obj_01279d74->Release(1);
    }
    g_obj_01279d74 = 0;
}

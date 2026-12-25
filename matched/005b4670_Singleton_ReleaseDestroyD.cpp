// STATUS: MATCH
// NAME: gaia::Trigger::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Trigger: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005b4670
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d6c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d6c != 0) {
        g_obj_01279d6c->Release(1);
    }
    g_obj_01279d6c = 0;
}

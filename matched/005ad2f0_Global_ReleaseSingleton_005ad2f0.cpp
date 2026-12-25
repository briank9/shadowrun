// STATUS: MATCH
// NAME: gaia::Condition_IsNear::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Condition_IsNear: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005ad2f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d4c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d4c != 0) {
        g_obj_01279d4c->Release(1);
    }
    g_obj_01279d4c = 0;
}

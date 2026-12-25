// STATUS: MATCH
// NAME: gaia::Condition_Counter::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Condition_Counter: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005acca0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d44;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d44 != 0) {
        g_obj_01279d44->Release(1);
    }
    g_obj_01279d44 = 0;
}

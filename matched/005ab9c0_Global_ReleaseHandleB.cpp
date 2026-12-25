// STATUS: MATCH
// NAME: gaia::Action_Trigger::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Action_Trigger: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005ab9c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d2c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d2c != 0) {
        g_obj_01279d2c->Release(1);
    }
    g_obj_01279d2c = 0;
}

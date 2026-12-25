// STATUS: MATCH
// NAME: gaia::State_nullUpper::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::State_nullUpper: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00599f70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c5c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c5c != 0) {
        g_obj_01279c5c->Release(1);
    }
    g_obj_01279c5c = 0;
}

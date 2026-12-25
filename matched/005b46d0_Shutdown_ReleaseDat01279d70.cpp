// STATUS: MATCH
// NAME: gaia::TriggerList::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::TriggerList: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005b46d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d70;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d70 != 0) {
        g_obj_01279d70->Release(1);
    }
    g_obj_01279d70 = 0;
}

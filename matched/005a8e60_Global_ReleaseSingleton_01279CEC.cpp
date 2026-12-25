// STATUS: MATCH
// NAME: gaia::Action_Encounter::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Action_Encounter: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005a8e60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279cec;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279cec != 0) {
        g_obj_01279cec->Release(1);
    }
    g_obj_01279cec = 0;
}

// STATUS: MATCH
// NAME: sr::State_Wander::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Wander: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00842220
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596f4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596f4 != 0) {
        g_obj_019596f4->Release(1);
    }
    g_obj_019596f4 = 0;
}

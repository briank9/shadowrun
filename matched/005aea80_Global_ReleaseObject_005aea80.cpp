// STATUS: MATCH
// NAME: gaia::Condition_OnScreen::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Condition_OnScreen: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005aea80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d54;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d54 != 0) {
        g_obj_01279d54->Release(1);
    }
    g_obj_01279d54 = 0;
}

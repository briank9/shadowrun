// STATUS: MATCH
// NAME: Adept::GameTypeRounds::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::GameTypeRounds: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0051d4d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279350;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279350 != 0) {
        g_obj_01279350->Release(1);
    }
    g_obj_01279350 = 0;
}

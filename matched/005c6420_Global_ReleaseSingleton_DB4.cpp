// STATUS: MATCH
// NAME: gaia::AI::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::AI: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005c6420
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279db4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279db4 != 0) {
        g_obj_01279db4->Release(1);
    }
    g_obj_01279db4 = 0;
}

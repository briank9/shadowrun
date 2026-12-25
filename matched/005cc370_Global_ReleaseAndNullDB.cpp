// STATUS: MATCH
// NAME: gaia::Difficulty::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::Difficulty: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005cc370
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279db8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279db8 != 0) {
        g_obj_01279db8->Release(1);
    }
    g_obj_01279db8 = 0;
}

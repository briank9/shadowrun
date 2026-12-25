// STATUS: MATCH
// NAME: Adept::Difficulty::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Difficulty: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0052e3b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279648;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279648 != 0) {
        g_obj_01279648->Release(1);
    }
    g_obj_01279648 = 0;
}

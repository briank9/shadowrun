// STATUS: MATCH
// NAME: sr::Difficulty::UnregisterClass
// DOES: [Bots] Takes back the registration of the class sr::Difficulty: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008fbf90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a144;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a144 != 0) {
        g_obj_0195a144->Release(1);
    }
    g_obj_0195a144 = 0;
}

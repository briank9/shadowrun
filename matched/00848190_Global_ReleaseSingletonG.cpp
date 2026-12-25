// STATUS: MATCH
// NAME: sr::srSquad::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::srSquad: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00848190
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959704;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959704 != 0) {
        g_obj_01959704->Release(1);
    }
    g_obj_01959704 = 0;
}

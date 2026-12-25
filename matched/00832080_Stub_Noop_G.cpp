// STATUS: MATCH
// NAME: sr::GuardObeyCommand::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::GuardObeyCommand: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00832080
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596a0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596a0 != 0) {
        g_obj_019596a0->Release(1);
    }
    g_obj_019596a0 = 0;
}

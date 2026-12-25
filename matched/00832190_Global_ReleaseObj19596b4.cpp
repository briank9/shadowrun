// STATUS: MATCH
// NAME: sr::ActivityObeyCommand::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::ActivityObeyCommand: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00832190
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596b4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596b4 != 0) {
        g_obj_019596b4->Release(1);
    }
    g_obj_019596b4 = 0;
}

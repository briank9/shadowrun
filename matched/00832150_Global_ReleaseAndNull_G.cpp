// STATUS: MATCH
// NAME: sr::TechObeyCommand::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::TechObeyCommand: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00832150
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596b0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596b0 != 0) {
        g_obj_019596b0->Release(1);
    }
    g_obj_019596b0 = 0;
}

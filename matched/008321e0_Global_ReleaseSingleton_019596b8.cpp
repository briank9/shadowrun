// STATUS: MATCH
// NAME: sr::DieObeyCommand::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::DieObeyCommand: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008321e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596b8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596b8 != 0) {
        g_obj_019596b8->Release(1);
    }
    g_obj_019596b8 = 0;
}

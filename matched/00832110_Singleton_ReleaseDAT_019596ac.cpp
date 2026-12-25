// STATUS: MATCH
// NAME: sr::MagicObeyCommand::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::MagicObeyCommand: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00832110
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596ac;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596ac != 0) {
        g_obj_019596ac->Release(1);
    }
    g_obj_019596ac = 0;
}

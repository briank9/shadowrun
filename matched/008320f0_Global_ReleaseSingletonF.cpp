// STATUS: MATCH
// NAME: sr::EffectObeyCommand::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::EffectObeyCommand: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008320f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596a8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596a8 != 0) {
        g_obj_019596a8->Release(1);
    }
    g_obj_019596a8 = 0;
}

// STATUS: MATCH
// NAME: Anim::TransitionSpeedBlendHolderSlot::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::TransitionSpeedBlendHolderSlot: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004ad590
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a24;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a24 != 0) {
        g_obj_01277a24->Release(1);
    }
    g_obj_01277a24 = 0;
}

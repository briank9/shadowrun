// STATUS: MATCH
// NAME: Anim::AnimTransitionMultiHolderSlot::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimTransitionMultiHolderSlot: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004a26e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779c8;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779c8 != 0) {
        g_obj_012779c8->Release(1);
    }
    g_obj_012779c8 = 0;
}

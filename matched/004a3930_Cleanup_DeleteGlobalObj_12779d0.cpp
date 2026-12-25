// STATUS: MATCH
// NAME: Anim::AnimState::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimState: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004a3930
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779d0;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779d0 != 0) {
        g_obj_012779d0->Release(1);
    }
    g_obj_012779d0 = 0;
}

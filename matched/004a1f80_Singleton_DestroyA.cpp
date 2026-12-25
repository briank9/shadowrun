// STATUS: MATCH
// NAME: Anim::AnimAimPoseHolder::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimAimPoseHolder: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004a1f80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779c0;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779c0 != 0) {
        g_obj_012779c0->Release(1);
    }
    g_obj_012779c0 = 0;
}

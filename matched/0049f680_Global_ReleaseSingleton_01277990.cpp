// STATUS: MATCH
// NAME: Anim::FollowRotation::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::FollowRotation: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0049f680
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277990;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277990 != 0) {
        g_obj_01277990->Release(1);
    }
    g_obj_01277990 = 0;
}

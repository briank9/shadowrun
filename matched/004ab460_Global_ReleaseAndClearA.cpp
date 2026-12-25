// STATUS: MATCH
// NAME: Anim::AnimLimitedSpeedBlender::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimLimitedSpeedBlender: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004ab460
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a1c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a1c != 0) {
        g_obj_01277a1c->Release(1);
    }
    g_obj_01277a1c = 0;
}

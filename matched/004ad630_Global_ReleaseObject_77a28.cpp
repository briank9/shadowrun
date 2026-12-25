// STATUS: MATCH
// NAME: Anim::AnimSpeedBlender::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimSpeedBlender: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004ad630
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a28;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a28 != 0) {
        g_obj_01277a28->Release(1);
    }
    g_obj_01277a28 = 0;
}

// STATUS: MATCH
// NAME: Anim::AnimSpeedHolder::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimSpeedHolder: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004b2520
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a58;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a58 != 0) {
        g_obj_01277a58->Release(1);
    }
    g_obj_01277a58 = 0;
}

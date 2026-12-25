// STATUS: MATCH
// NAME: Anim::DampenedAnimHolder::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::DampenedAnimHolder: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004b3e20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a60;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a60 != 0) {
        g_obj_01277a60->Release(1);
    }
    g_obj_01277a60 = 0;
}

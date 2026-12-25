// STATUS: MATCH
// NAME: Anim::AnimHolder::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimHolder: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004b2490
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a54;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a54 != 0) {
        g_obj_01277a54->Release(1);
    }
    g_obj_01277a54 = 0;
}

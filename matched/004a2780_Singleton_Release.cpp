// STATUS: MATCH
// NAME: Anim::AnimMultiHolder::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimMultiHolder: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004a2780
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779cc;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779cc != 0) {
        g_obj_012779cc->Release(1);
    }
    g_obj_012779cc = 0;
}

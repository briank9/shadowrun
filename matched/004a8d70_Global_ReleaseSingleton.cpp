// STATUS: MATCH
// NAME: Anim::AnimBlender2D::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimBlender2D: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004a8d70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779f0;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779f0 != 0) {
        g_obj_012779f0->Release(1);
    }
    g_obj_012779f0 = 0;
}

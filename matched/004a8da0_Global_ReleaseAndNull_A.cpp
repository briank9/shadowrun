// STATUS: MATCH
// NAME: Anim::AnimBlender3D::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimBlender3D: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004a8da0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779f4;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779f4 != 0) {
        g_obj_012779f4->Release(1);
    }
    g_obj_012779f4 = 0;
}

// STATUS: MATCH
// NAME: Anim::AnimBlender::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimBlender: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004a8cf0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012779e8;

void Global_ShutdownRelease(void)
{
    if (g_obj_012779e8 != 0) {
        g_obj_012779e8->Release(1);
    }
    g_obj_012779e8 = 0;
}

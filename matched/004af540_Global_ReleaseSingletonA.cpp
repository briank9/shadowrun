// STATUS: MATCH
// NAME: Anim::AnimStateEngine::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimStateEngine: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004af540
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a2c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a2c != 0) {
        g_obj_01277a2c->Release(1);
    }
    g_obj_01277a2c = 0;
}

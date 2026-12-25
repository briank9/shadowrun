// STATUS: MATCH
// NAME: Anim::AnimTransitionData::UnregisterClass
// DOES: [Animation] Takes back the registration of the class Anim::AnimTransitionData: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004b2030
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a50;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a50 != 0) {
        g_obj_01277a50->Release(1);
    }
    g_obj_01277a50 = 0;
}

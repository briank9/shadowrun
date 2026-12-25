// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Havok::SkeletonGlue::UnregisterClass
// DOES: [Core] Takes back the registration of the class Havok::SkeletonGlue: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00612400
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279f48;

void Havok_FUN_00612400(void)
{
    if (g_obj_01279f48 != 0) {
        g_obj_01279f48->Release(1);
    }
    g_obj_01279f48 = 0;
}

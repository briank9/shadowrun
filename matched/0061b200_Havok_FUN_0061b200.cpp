// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Havok::RagDoll::UnregisterClass
// DOES: [Core] Takes back the registration of the class Havok::RagDoll: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0061b200
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279fc0;

void Havok_FUN_0061b200(void)
{
    if (g_obj_01279fc0 != 0) {
        g_obj_01279fc0->Release(1);
    }
    g_obj_01279fc0 = 0;
}

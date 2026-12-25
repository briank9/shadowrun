// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Havok::World::Model::UnregisterClass
// DOES: [Core] Takes back the registration of the class Havok::World::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00610870
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279f40;

void FUN_00610870(void)
{
    if (g_obj_01279f40 != 0) {
        g_obj_01279f40->Release(1);
    }
    g_obj_01279f40 = 0;
}

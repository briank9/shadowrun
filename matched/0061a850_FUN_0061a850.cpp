// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Havok::Collidable::Model::UnregisterClass
// DOES: [Core] Takes back the registration of the class Havok::Collidable::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0061a850
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279fb8;

void FUN_0061a850(void)
{
    if (g_obj_01279fb8 != 0) {
        g_obj_01279fb8->Release(1);
    }
    g_obj_01279fb8 = 0;
}

// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Havok::Collidable::UnregisterClass
// DOES: [Core] Takes back the registration of the class Havok::Collidable: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00610a80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279f44;

void FUN_00610a80(void)
{
    if (g_obj_01279f44 != 0) {
        g_obj_01279f44->Release(1);
    }
    g_obj_01279f44 = 0;
}

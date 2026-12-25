// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Havok::World::UnregisterClass
// DOES: [Core] Takes back the registration of the class Havok::World: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0060e020
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279f3c;

void FUN_0060e020(void)
{
    if (g_obj_01279f3c != 0) {
        g_obj_01279f3c->Release(1);
    }
    g_obj_01279f3c = 0;
}

// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Havok::CharacterPhantomGlue::UnregisterClass
// DOES: [Core] Takes back the registration of the class Havok::CharacterPhantomGlue: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006282d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279fc4;

void Havok_FUN_006282d0(void)
{
    if (g_obj_01279fc4 != 0) {
        g_obj_01279fc4->Release(1);
    }
    g_obj_01279fc4 = 0;
}

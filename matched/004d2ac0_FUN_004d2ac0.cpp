// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Adept::FilterOf::UnregisterClass_Matrix
// DOES: [Core] Takes back the registration of the class Adept::FilterOf (Matrix): destroys its class entry and clears the global pointer to it.
// FUNCTION: 004d2ac0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278ce0;

void FUN_004d2ac0(void)
{
    if (g_obj_01278ce0 != 0) {
        g_obj_01278ce0->Release(1);
    }
    g_obj_01278ce0 = 0;
}

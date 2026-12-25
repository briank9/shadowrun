// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Adept::FilterOf::UnregisterClass_Bool
// DOES: [Core] Takes back the registration of the class Adept::FilterOf (Bool): destroys its class entry and clears the global pointer to it.
// FUNCTION: 004d2a60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278cd4;

void FUN_004d2a60(void)
{
    if (g_obj_01278cd4 != 0) {
        g_obj_01278cd4->Release(1);
    }
    g_obj_01278cd4 = 0;
}

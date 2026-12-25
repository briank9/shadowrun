// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Adept::FilterOf::UnregisterClass_Int
// DOES: [Core] Takes back the registration of the class Adept::FilterOf (Int): destroys its class entry and clears the global pointer to it.
// FUNCTION: 004d2a40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278cd0;

void FUN_004d2a40(void)
{
    if (g_obj_01278cd0 != 0) {
        g_obj_01278cd0->Release(1);
    }
    g_obj_01278cd0 = 0;
}

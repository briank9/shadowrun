// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Adept::FilterOf::UnregisterClass_LinearMatrix
// DOES: [Core] Takes back the registration of the class Adept::FilterOf (LinearMatrix): destroys its class entry and clears the global pointer to it.
// FUNCTION: 004d2a80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278cd8;

void FUN_004d2a80(void)
{
    if (g_obj_01278cd8 != 0) {
        g_obj_01278cd8->Release(1);
    }
    g_obj_01278cd8 = 0;
}

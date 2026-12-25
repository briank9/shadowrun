// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Adept::FilterOf::UnregisterClass_Scalar
// DOES: [Core] Takes back the registration of the class Adept::FilterOf (Scalar): destroys its class entry and clears the global pointer to it.
// FUNCTION: 004d2a20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278ccc;

void FUN_004d2a20(void)
{
    if (g_obj_01278ccc != 0) {
        g_obj_01278ccc->Release(1);
    }
    g_obj_01278ccc = 0;
}

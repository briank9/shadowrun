// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Adept::FilterOf::UnregisterClass_Vector4
// DOES: [Core] Takes back the registration of the class Adept::FilterOf (Vector4): destroys its class entry and clears the global pointer to it.
// FUNCTION: 004d2b20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278cec;

void FUN_004d2b20(void)
{
    if (g_obj_01278cec != 0) {
        g_obj_01278cec->Release(1);
    }
    g_obj_01278cec = 0;
}

// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Adept::FilterOf::UnregisterClass_AffineMatrix
// DOES: [Core] Takes back the registration of the class Adept::FilterOf (AffineMatrix): destroys its class entry and clears the global pointer to it.
// FUNCTION: 004d2aa0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278cdc;

void FUN_004d2aa0(void)
{
    if (g_obj_01278cdc != 0) {
        g_obj_01278cdc->Release(1);
    }
    g_obj_01278cdc = 0;
}

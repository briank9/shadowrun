// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: Adept::FilterOf::UnregisterClass_RGBAColor
// DOES: [Core] Takes back the registration of the class Adept::FilterOf (RGBAColor): destroys its class entry and clears the global pointer to it.
// FUNCTION: 004d2ba0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278cfc;

void FUN_004d2ba0(void)
{
    if (g_obj_01278cfc != 0) {
        g_obj_01278cfc->Release(1);
    }
    g_obj_01278cfc = 0;
}

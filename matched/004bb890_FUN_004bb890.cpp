// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: FasaAnim::CachableAnim::UnregisterClass
// DOES: [Animation] Takes back the registration of the class FasaAnim::CachableAnim: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004bb890
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277b54;

void FUN_004bb890(void)
{
    if (g_obj_01277b54 != 0) {
        g_obj_01277b54->Release(1);
    }
    g_obj_01277b54 = 0;
}

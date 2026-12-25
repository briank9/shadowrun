// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: FasaAnim::RedirectionTable::UnregisterClass
// DOES: [Animation] Takes back the registration of the class FasaAnim::RedirectionTable: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004b8ed0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277b30;

void FUN_004b8ed0(void)
{
    if (g_obj_01277b30 != 0) {
        g_obj_01277b30->Release(1);
    }
    g_obj_01277b30 = 0;
}

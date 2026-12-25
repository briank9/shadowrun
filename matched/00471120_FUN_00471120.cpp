// STATUS: MATCH (automatch: twin of 00488c70)
// NAME: FasaAnim::ChannelData::UnregisterClass
// DOES: [Animation] Takes back the registration of the class FasaAnim::ChannelData: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00471120
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01268d00;

void FUN_00471120(void)
{
    if (g_obj_01268d00 != 0) {
        g_obj_01268d00->Release(1);
    }
    g_obj_01268d00 = 0;
}

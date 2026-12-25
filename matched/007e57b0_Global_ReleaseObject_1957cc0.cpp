// STATUS: MATCH
// NAME: sr::TransferPhenomena::Model::UnregisterClass
// DOES: [Objects] Takes back the registration of the class sr::TransferPhenomena::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e57b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cc0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cc0 != 0) {
        g_obj_01957cc0->Release(1);
    }
    g_obj_01957cc0 = 0;
}

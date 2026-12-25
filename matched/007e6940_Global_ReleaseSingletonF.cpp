// STATUS: MATCH
// NAME: sr::Device::Model::UnregisterClass
// DOES: [Objects] Takes back the registration of the class sr::Device::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e6940
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957ccc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957ccc != 0) {
        g_obj_01957ccc->Release(1);
    }
    g_obj_01957ccc = 0;
}

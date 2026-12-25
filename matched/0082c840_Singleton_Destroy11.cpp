// STATUS: MATCH
// NAME: sr::Action_Device::UnregisterClass
// DOES: [Objects] Takes back the registration of the class sr::Action_Device: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0082c840
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959658;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959658 != 0) {
        g_obj_01959658->Release(1);
    }
    g_obj_01959658 = 0;
}

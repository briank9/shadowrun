// STATUS: MATCH
// NAME: sr::Condition_Device::UnregisterClass
// DOES: [Game logic] Takes back the registration of the class sr::Condition_Device: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0089a950
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959da4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959da4 != 0) {
        g_obj_01959da4->Release(1);
    }
    g_obj_01959da4 = 0;
}

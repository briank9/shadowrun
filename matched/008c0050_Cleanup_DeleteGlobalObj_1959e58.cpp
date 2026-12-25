// STATUS: MATCH
// NAME: sr::ComboSlot::UnregisterClass
// DOES: [Animation] Takes back the registration of the class sr::ComboSlot: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008c0050
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e58;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e58 != 0) {
        g_obj_01959e58->Release(1);
    }
    g_obj_01959e58 = 0;
}

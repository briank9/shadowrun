// STATUS: MATCH
// NAME: sr::ReloadComboHolder::UnregisterClass
// DOES: [Animation] Takes back the registration of the class sr::ReloadComboHolder: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008bf540
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e54;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e54 != 0) {
        g_obj_01959e54->Release(1);
    }
    g_obj_01959e54 = 0;
}

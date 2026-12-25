// STATUS: MATCH
// NAME: sr::MeleeComboHolder::UnregisterClass
// DOES: [Animation] Takes back the registration of the class sr::MeleeComboHolder: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008c0120
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e5c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e5c != 0) {
        g_obj_01959e5c->Release(1);
    }
    g_obj_01959e5c = 0;
}

// STATUS: MATCH
// NAME: sr::WeaponAnimStateEngine::UnregisterClass
// DOES: [Animation] Takes back the registration of the class sr::WeaponAnimStateEngine: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008c12c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e64;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e64 != 0) {
        g_obj_01959e64->Release(1);
    }
    g_obj_01959e64 = 0;
}

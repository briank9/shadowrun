// STATUS: MATCH
// NAME: sr::PersonDescription::UnregisterClass
// DOES: [Characters] Takes back the registration of the class sr::PersonDescription: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008c81c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e84;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e84 != 0) {
        g_obj_01959e84->Release(1);
    }
    g_obj_01959e84 = 0;
}

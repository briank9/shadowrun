// STATUS: MATCH
// NAME: sr::State_Hologram::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Hologram: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00800c20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959564;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959564 != 0) {
        g_obj_01959564->Release(1);
    }
    g_obj_01959564 = 0;
}

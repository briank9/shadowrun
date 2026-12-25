// STATUS: MATCH
// NAME: sr::Hologram::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Hologram::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007de590
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c74;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c74 != 0) {
        g_obj_01957c74->Release(1);
    }
    g_obj_01957c74 = 0;
}

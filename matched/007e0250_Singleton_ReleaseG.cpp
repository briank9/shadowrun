// STATUS: MATCH
// NAME: sr::TreeOfLife::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::TreeOfLife::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e0250
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c88;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c88 != 0) {
        g_obj_01957c88->Release(1);
    }
    g_obj_01957c88 = 0;
}

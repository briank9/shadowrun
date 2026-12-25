// STATUS: MATCH
// NAME: sr::Vision::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Vision::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e07e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c90;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c90 != 0) {
        g_obj_01957c90->Release(1);
    }
    g_obj_01957c90 = 0;
}

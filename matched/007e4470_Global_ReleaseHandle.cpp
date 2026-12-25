// STATUS: MATCH
// NAME: sr::Tech::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Tech::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e4470
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cb4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cb4 != 0) {
        g_obj_01957cb4->Release(1);
    }
    g_obj_01957cb4 = 0;
}

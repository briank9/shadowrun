// STATUS: MATCH
// NAME: sr::Ghost::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Ghost::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007df530
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c80;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c80 != 0) {
        g_obj_01957c80->Release(1);
    }
    g_obj_01957c80 = 0;
}

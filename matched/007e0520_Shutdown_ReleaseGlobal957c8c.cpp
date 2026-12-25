// STATUS: MATCH
// NAME: sr::Hearing::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Hearing::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e0520
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c8c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c8c != 0) {
        g_obj_01957c8c->Release(1);
    }
    g_obj_01957c8c = 0;
}

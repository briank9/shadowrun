// STATUS: MATCH
// NAME: sr::Resurrection::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Resurrection::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007de910
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c78;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c78 != 0) {
        g_obj_01957c78->Release(1);
    }
    g_obj_01957c78 = 0;
}

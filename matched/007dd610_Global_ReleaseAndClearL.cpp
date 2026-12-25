// STATUS: MATCH
// NAME: sr::Reflexes::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Reflexes::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007dd610
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c6c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c6c != 0) {
        g_obj_01957c6c->Release(1);
    }
    g_obj_01957c6c = 0;
}

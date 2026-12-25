// STATUS: MATCH
// NAME: sr::AntiMagicTech::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::AntiMagicTech::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007de2a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c70;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c70 != 0) {
        g_obj_01957c70->Release(1);
    }
    g_obj_01957c70 = 0;
}

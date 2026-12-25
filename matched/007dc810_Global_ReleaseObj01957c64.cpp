// STATUS: MATCH
// NAME: sr::srEvent::Model::UnregisterClass
// DOES: [Effects] Takes back the registration of the class sr::srEvent::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007dc810
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c64;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c64 != 0) {
        g_obj_01957c64->Release(1);
    }
    g_obj_01957c64 = 0;
}

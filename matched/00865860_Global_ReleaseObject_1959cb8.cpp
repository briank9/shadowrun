// STATUS: MATCH
// NAME: sr::Resurrection::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Resurrection: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00865860
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cb8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cb8 != 0) {
        g_obj_01959cb8->Release(1);
    }
    g_obj_01959cb8 = 0;
}

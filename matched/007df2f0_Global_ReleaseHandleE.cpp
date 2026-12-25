// STATUS: MATCH
// NAME: sr::Gust::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Gust::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007df2f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c7c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c7c != 0) {
        g_obj_01957c7c->Release(1);
    }
    g_obj_01957c7c = 0;
}

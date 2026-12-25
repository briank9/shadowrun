// STATUS: MATCH
// NAME: sr::Equipment::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Equipment::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e4980
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cb8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cb8 != 0) {
        g_obj_01957cb8->Release(1);
    }
    g_obj_01957cb8 = 0;
}

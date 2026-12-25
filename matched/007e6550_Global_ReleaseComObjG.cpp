// STATUS: MATCH
// NAME: sr::Component::Model::UnregisterClass
// DOES: [Objects] Takes back the registration of the class sr::Component::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e6550
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cc8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cc8 != 0) {
        g_obj_01957cc8->Release(1);
    }
    g_obj_01957cc8 = 0;
}

// STATUS: MATCH
// NAME: sr::Phenomena::Model::UnregisterClass
// DOES: [Objects] Takes back the registration of the class sr::Phenomena::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e5d10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cc4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cc4 != 0) {
        g_obj_01957cc4->Release(1);
    }
    g_obj_01957cc4 = 0;
}

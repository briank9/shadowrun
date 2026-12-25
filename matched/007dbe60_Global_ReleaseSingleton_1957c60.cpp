// STATUS: MATCH
// NAME: sr::VTV::Model::UnregisterClass
// DOES: [Objects] Takes back the registration of the class sr::VTV::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007dbe60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c60;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c60 != 0) {
        g_obj_01957c60->Release(1);
    }
    g_obj_01957c60 = 0;
}

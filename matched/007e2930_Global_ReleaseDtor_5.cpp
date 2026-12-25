// STATUS: MATCH
// NAME: sr::Gecko::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Gecko::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e2930
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957ca4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957ca4 != 0) {
        g_obj_01957ca4->Release(1);
    }
    g_obj_01957ca4 = 0;
}

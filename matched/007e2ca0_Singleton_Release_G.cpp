// STATUS: MATCH
// NAME: sr::Teleport::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Teleport::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e2ca0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957ca8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957ca8 != 0) {
        g_obj_01957ca8->Release(1);
    }
    g_obj_01957ca8 = 0;
}

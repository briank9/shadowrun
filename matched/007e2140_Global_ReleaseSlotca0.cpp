// STATUS: MATCH
// NAME: sr::Grapple::Model::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Grapple::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007e2140
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957ca0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957ca0 != 0) {
        g_obj_01957ca0->Release(1);
    }
    g_obj_01957ca0 = 0;
}

// STATUS: MATCH
// NAME: sr::MaterialForce::Model::UnregisterClass
// DOES: [Physics] Takes back the registration of the class sr::MaterialForce::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007f5b60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959518;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959518 != 0) {
        g_obj_01959518->Release(1);
    }
    g_obj_01959518 = 0;
}

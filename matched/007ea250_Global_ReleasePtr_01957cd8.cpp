// STATUS: MATCH
// NAME: sr::srBiped::Model::UnregisterClass
// DOES: [Characters] Takes back the registration of the class sr::srBiped::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007ea250
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cd8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cd8 != 0) {
        g_obj_01957cd8->Release(1);
    }
    g_obj_01957cd8 = 0;
}

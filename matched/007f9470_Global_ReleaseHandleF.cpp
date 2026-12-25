// STATUS: MATCH
// NAME: sr::VTVGlue::UnregisterClass
// DOES: [Physics] Takes back the registration of the class sr::VTVGlue: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007f9470
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959548;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959548 != 0) {
        g_obj_01959548->Release(1);
    }
    g_obj_01959548 = 0;
}

// STATUS: MATCH
// NAME: sr::ShadowCamera::UnregisterClass
// DOES: [Rendering] Takes back the registration of the class sr::ShadowCamera: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008bd600
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e48;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e48 != 0) {
        g_obj_01959e48->Release(1);
    }
    g_obj_01959e48 = 0;
}

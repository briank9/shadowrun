// STATUS: MATCH
// NAME: sr::BurnCamera::UnregisterClass
// DOES: [Camera] Takes back the registration of the class sr::BurnCamera: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008bd280
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e44;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e44 != 0) {
        g_obj_01959e44->Release(1);
    }
    g_obj_01959e44 = 0;
}

// STATUS: MATCH
// NAME: sr::Action_Camera::UnregisterClass
// DOES: [Camera] Takes back the registration of the class sr::Action_Camera: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0082e040
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959668;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959668 != 0) {
        g_obj_01959668->Release(1);
    }
    g_obj_01959668 = 0;
}

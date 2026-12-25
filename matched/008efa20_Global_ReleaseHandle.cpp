// STATUS: MATCH
// NAME: sr::srPortal::UnregisterClass
// DOES: [Map] Takes back the registration of the class sr::srPortal: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008efa20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a0f4;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a0f4 != 0) {
        g_obj_0195a0f4->Release(1);
    }
    g_obj_0195a0f4 = 0;
}

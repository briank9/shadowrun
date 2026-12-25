// STATUS: MATCH
// NAME: sr::ReplyControl::UnregisterClass
// DOES: [Audio] Takes back the registration of the class sr::ReplyControl: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008abe00
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959df4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959df4 != 0) {
        g_obj_01959df4->Release(1);
    }
    g_obj_01959df4 = 0;
}

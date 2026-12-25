// STATUS: MATCH
// NAME: sr::ReplyControlEntry::UnregisterClass
// DOES: [Audio] Takes back the registration of the class sr::ReplyControlEntry: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008abd80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959df0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959df0 != 0) {
        g_obj_01959df0->Release(1);
    }
    g_obj_01959df0 = 0;
}

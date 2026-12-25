// STATUS: MATCH
// NAME: sr::SegmentSet::UnregisterClass
// DOES: [Effects] Takes back the registration of the class sr::SegmentSet: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00885ca0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d28;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d28 != 0) {
        g_obj_01959d28->Release(1);
    }
    g_obj_01959d28 = 0;
}

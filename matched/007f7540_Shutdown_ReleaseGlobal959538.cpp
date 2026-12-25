// STATUS: MATCH
// NAME: sr::SegmentEvent::UnregisterClass
// DOES: [Effects] Takes back the registration of the class sr::SegmentEvent: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007f7540
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959538;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959538 != 0) {
        g_obj_01959538->Release(1);
    }
    g_obj_01959538 = 0;
}

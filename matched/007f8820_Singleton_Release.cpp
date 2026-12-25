// STATUS: MATCH
// NAME: sr::Segment::UnregisterClass
// DOES: [Effects] Takes back the registration of the class sr::Segment: destroys its class entry and clears the global pointer to it.
// FUNCTION: 007f8820
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195953c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195953c != 0) {
        g_obj_0195953c->Release(1);
    }
    g_obj_0195953c = 0;
}

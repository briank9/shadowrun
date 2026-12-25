// STATUS: MATCH
// NAME: sr::SegmentManager::UnregisterClass
// DOES: [Effects] Takes back the registration of the class sr::SegmentManager: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00886f90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d2c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d2c != 0) {
        g_obj_01959d2c->Release(1);
    }
    g_obj_01959d2c = 0;
}

// STATUS: MATCH
// NAME: sr::srWorld::UnregisterClass
// DOES: [Map] Takes back the registration of the class sr::srWorld: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008f9520
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a124;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a124 != 0) {
        g_obj_0195a124->Release(1);
    }
    g_obj_0195a124 = 0;
}

// STATUS: MATCH
// NAME: sr::srAggregateDebrisPrimitive::UnregisterClass
// DOES: [Rendering] Takes back the registration of the class sr::srAggregateDebrisPrimitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008d61c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959f24;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959f24 != 0) {
        g_obj_01959f24->Release(1);
    }
    g_obj_01959f24 = 0;
}

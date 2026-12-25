// STATUS: MATCH
// NAME: sr::srAggregateStaticPrimitive::UnregisterClass
// DOES: [Rendering] Takes back the registration of the class sr::srAggregateStaticPrimitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008d6f80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959f28;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959f28 != 0) {
        g_obj_01959f28->Release(1);
    }
    g_obj_01959f28 = 0;
}

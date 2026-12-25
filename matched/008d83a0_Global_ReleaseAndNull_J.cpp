// STATUS: MATCH
// NAME: sr::srAggregateShape::UnregisterClass
// DOES: [Rendering] Takes back the registration of the class sr::srAggregateShape: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008d83a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959f30;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959f30 != 0) {
        g_obj_01959f30->Release(1);
    }
    g_obj_01959f30 = 0;
}

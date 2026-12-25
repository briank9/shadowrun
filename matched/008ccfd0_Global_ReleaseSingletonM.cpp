// STATUS: MATCH
// NAME: sr::MotionVariant::UnregisterClass
// DOES: [Animation] Takes back the registration of the class sr::MotionVariant: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008ccfd0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e9c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e9c != 0) {
        g_obj_01959e9c->Release(1);
    }
    g_obj_01959e9c = 0;
}

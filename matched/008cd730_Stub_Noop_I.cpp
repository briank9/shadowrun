// STATUS: MATCH
// NAME: sr::MotionVariantData::UnregisterClass
// DOES: [Animation] Takes back the registration of the class sr::MotionVariantData: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008cd730
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959ea0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959ea0 != 0) {
        g_obj_01959ea0->Release(1);
    }
    g_obj_01959ea0 = 0;
}

// STATUS: MATCH
// NAME: sr::Glider::UnregisterClass
// DOES: [Tech] Takes back the registration of the class sr::Glider: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00874930
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959ce4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959ce4 != 0) {
        g_obj_01959ce4->Release(1);
    }
    g_obj_01959ce4 = 0;
}

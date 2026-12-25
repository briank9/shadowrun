// STATUS: MATCH
// NAME: sr::PlayerProfile::UnregisterClass
// DOES: [Data] Takes back the registration of the class sr::PlayerProfile: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0073faf0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01953f74;

void Global_ShutdownRelease(void)
{
    if (g_obj_01953f74 != 0) {
        g_obj_01953f74->Release(1);
    }
    g_obj_01953f74 = 0;
}

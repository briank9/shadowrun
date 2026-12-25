// STATUS: MATCH
// NAME: sr::ShellData::UnregisterClass
// DOES: [Data] Takes back the registration of the class sr::ShellData: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00743910
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01953f78;

void Global_ShutdownRelease(void)
{
    if (g_obj_01953f78 != 0) {
        g_obj_01953f78->Release(1);
    }
    g_obj_01953f78 = 0;
}

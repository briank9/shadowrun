// STATUS: MATCH
// NAME: sr::Action_Recording::UnregisterClass
// DOES: [Animation] Takes back the registration of the class sr::Action_Recording: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00831aa0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959684;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959684 != 0) {
        g_obj_01959684->Release(1);
    }
    g_obj_01959684 = 0;
}

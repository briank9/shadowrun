// STATUS: MATCH
// NAME: sr::Action_Obey::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Action_Obey: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0082f370
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959678;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959678 != 0) {
        g_obj_01959678->Release(1);
    }
    g_obj_01959678 = 0;
}

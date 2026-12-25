// STATUS: MATCH
// NAME: sr::State_Cover::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Cover: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00801330
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959568;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959568 != 0) {
        g_obj_01959568->Release(1);
    }
    g_obj_01959568 = 0;
}

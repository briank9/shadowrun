// STATUS: MATCH
// NAME: sr::Bot_Search::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Search: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0080a510
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959598;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959598 != 0) {
        g_obj_01959598->Release(1);
    }
    g_obj_01959598 = 0;
}

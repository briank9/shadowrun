// STATUS: MATCH
// NAME: sr::teams_defend::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::teams_defend: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0084bce0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959708;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959708 != 0) {
        g_obj_01959708->Release(1);
    }
    g_obj_01959708 = 0;
}

// STATUS: MATCH
// NAME: sr::Bot_MoveToUncover::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_MoveToUncover: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0080e180
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595a8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595a8 != 0) {
        g_obj_019595a8->Release(1);
    }
    g_obj_019595a8 = 0;
}

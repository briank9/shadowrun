// STATUS: MATCH
// NAME: sr::Bot_Flag::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Flag: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00812b50
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595bc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595bc != 0) {
        g_obj_019595bc->Release(1);
    }
    g_obj_019595bc = 0;
}

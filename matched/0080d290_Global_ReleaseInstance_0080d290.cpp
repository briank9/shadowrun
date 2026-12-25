// STATUS: MATCH
// NAME: sr::Bot_MoveToFire::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_MoveToFire: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0080d290
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595a4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595a4 != 0) {
        g_obj_019595a4->Release(1);
    }
    g_obj_019595a4 = 0;
}

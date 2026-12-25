// STATUS: MATCH
// NAME: sr::Ghost::UnregisterClass
// DOES: [Magic] Takes back the registration of the class sr::Ghost: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00868d70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cc0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cc0 != 0) {
        g_obj_01959cc0->Release(1);
    }
    g_obj_01959cc0 = 0;
}

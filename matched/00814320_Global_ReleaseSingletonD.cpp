// STATUS: MATCH
// NAME: sr::Bot_Weapon::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Weapon: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00814320
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595c0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595c0 != 0) {
        g_obj_019595c0->Release(1);
    }
    g_obj_019595c0 = 0;
}

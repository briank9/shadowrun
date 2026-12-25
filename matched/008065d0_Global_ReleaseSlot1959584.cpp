// STATUS: MATCH
// NAME: sr::Bot_Grenade::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Bot_Grenade: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008065d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959584;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959584 != 0) {
        g_obj_01959584->Release(1);
    }
    g_obj_01959584 = 0;
}

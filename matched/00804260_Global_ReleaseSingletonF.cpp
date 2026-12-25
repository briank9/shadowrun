// STATUS: MATCH
// NAME: sr::State_Melee::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Melee: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00804260
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959578;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959578 != 0) {
        g_obj_01959578->Release(1);
    }
    g_obj_01959578 = 0;
}

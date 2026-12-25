// STATUS: MATCH
// NAME: sr::State_Berserk::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Berserk: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008226a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959604;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959604 != 0) {
        g_obj_01959604->Release(1);
    }
    g_obj_01959604 = 0;
}

// STATUS: MATCH
// NAME: sr::Action_Threat::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::Action_Threat: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00825010
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959620;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959620 != 0) {
        g_obj_01959620->Release(1);
    }
    g_obj_01959620 = 0;
}

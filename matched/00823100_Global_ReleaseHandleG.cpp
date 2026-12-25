// STATUS: MATCH
// NAME: sr::State_Obey::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::State_Obey: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00823100
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959608;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959608 != 0) {
        g_obj_01959608->Release(1);
    }
    g_obj_01959608 = 0;
}

// STATUS: MATCH
// NAME: sr::srMissCineCoreAI::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::srMissCineCoreAI: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0089d460
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959dd8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959dd8 != 0) {
        g_obj_01959dd8->Release(1);
    }
    g_obj_01959dd8 = 0;
}

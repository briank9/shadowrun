// STATUS: MATCH
// NAME: sr::ThreatObeyCommand::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::ThreatObeyCommand: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00832000
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959698;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959698 != 0) {
        g_obj_01959698->Release(1);
    }
    g_obj_01959698 = 0;
}

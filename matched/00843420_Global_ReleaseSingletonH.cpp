// STATUS: MATCH
// NAME: sr::srEncounter::UnregisterClass
// DOES: [AI] Takes back the registration of the class sr::srEncounter: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00843420
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596fc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596fc != 0) {
        g_obj_019596fc->Release(1);
    }
    g_obj_019596fc = 0;
}

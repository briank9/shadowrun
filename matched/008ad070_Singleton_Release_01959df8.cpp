// STATUS: MATCH
// NAME: sr::DialogueControlEntry::UnregisterClass
// DOES: [Audio] Takes back the registration of the class sr::DialogueControlEntry: destroys its class entry and clears the global pointer to it.
// FUNCTION: 008ad070
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959df8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959df8 != 0) {
        g_obj_01959df8->Release(1);
    }
    g_obj_01959df8 = 0;
}

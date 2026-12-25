// STATUS: MATCH
// NAME: Adept::AdeptShellData::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::AdeptShellData: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0052e8e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279650;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279650 != 0) {
        g_obj_01279650->Release(1);
    }
    g_obj_01279650 = 0;
}

// STATUS: MATCH
// NAME: Adept::Cinema::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Cinema: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0051b110
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279344;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279344 != 0) {
        g_obj_01279344->Release(1);
    }
    g_obj_01279344 = 0;
}

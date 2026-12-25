// STATUS: MATCH
// NAME: Adept::FDataAggregate::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::FDataAggregate: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0052c520
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279640;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279640 != 0) {
        g_obj_01279640->Release(1);
    }
    g_obj_01279640 = 0;
}

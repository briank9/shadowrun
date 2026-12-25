// STATUS: MATCH
// NAME: Adept::Cell::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Cell: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004f7400
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279210;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279210 != 0) {
        g_obj_01279210->Release(1);
    }
    g_obj_01279210 = 0;
}

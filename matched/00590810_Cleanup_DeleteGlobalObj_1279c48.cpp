// STATUS: MATCH
// NAME: gaia::botNameTable::UnregisterClass
// DOES: [Core] Takes back the registration of the class gaia::botNameTable: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00590810
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c48;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c48 != 0) {
        g_obj_01279c48->Release(1);
    }
    g_obj_01279c48 = 0;
}

// STATUS: MATCH
// NAME: Adept::Filter::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Filter: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0050ce40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012792c4;

void Global_ShutdownRelease(void)
{
    if (g_obj_012792c4 != 0) {
        g_obj_012792c4->Release(1);
    }
    g_obj_012792c4 = 0;
}

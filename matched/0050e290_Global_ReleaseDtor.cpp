// STATUS: MATCH
// NAME: Adept::FilterSet::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::FilterSet: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0050e290
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012792c8;

void Global_ShutdownRelease(void)
{
    if (g_obj_012792c8 != 0) {
        g_obj_012792c8->Release(1);
    }
    g_obj_012792c8 = 0;
}

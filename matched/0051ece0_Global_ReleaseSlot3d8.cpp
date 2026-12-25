// STATUS: MATCH
// NAME: Adept::GameTypeMapReference::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::GameTypeMapReference: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0051ece0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012793d8;

void Global_ShutdownRelease(void)
{
    if (g_obj_012793d8 != 0) {
        g_obj_012793d8->Release(1);
    }
    g_obj_012793d8 = 0;
}

// STATUS: MATCH
// NAME: Adept::Hell::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::Hell: destroys its class entry and clears the global pointer to it.
// FUNCTION: 005265b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012793f8;

void Global_ShutdownRelease(void)
{
    if (g_obj_012793f8 != 0) {
        g_obj_012793f8->Release(1);
    }
    g_obj_012793f8 = 0;
}

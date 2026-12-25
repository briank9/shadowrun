// STATUS: MATCH
// NAME: Adept::BSPTree::UnregisterClass
// DOES: [Core] Takes back the registration of the class Adept::BSPTree: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0050a000
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279240;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279240 != 0) {
        g_obj_01279240->Release(1);
    }
    g_obj_01279240 = 0;
}

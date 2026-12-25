// STATUS: MATCH
// NAME: Elemental::IndexedPrimitive::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::IndexedPrimitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00576220
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279bac;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279bac != 0) {
        g_obj_01279bac->Release(1);
    }
    g_obj_01279bac = 0;
}

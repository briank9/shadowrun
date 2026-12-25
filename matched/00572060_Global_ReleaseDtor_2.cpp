// STATUS: MATCH
// NAME: Elemental::AtomList::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::AtomList: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00572060
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b90;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b90 != 0) {
        g_obj_01279b90->Release(1);
    }
    g_obj_01279b90 = 0;
}

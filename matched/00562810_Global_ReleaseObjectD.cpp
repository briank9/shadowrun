// STATUS: MATCH
// NAME: Elemental::Style::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::Style: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00562810
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b10;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b10 != 0) {
        g_obj_01279b10->Release(1);
    }
    g_obj_01279b10 = 0;
}

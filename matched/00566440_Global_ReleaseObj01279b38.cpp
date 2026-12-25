// STATUS: MATCH
// NAME: Elemental::TextPrimitive::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::TextPrimitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00566440
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b38;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b38 != 0) {
        g_obj_01279b38->Release(1);
    }
    g_obj_01279b38 = 0;
}

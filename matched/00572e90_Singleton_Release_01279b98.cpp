// STATUS: MATCH
// NAME: Elemental::SortedPrimitive::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::SortedPrimitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00572e90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b98;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b98 != 0) {
        g_obj_01279b98->Release(1);
    }
    g_obj_01279b98 = 0;
}

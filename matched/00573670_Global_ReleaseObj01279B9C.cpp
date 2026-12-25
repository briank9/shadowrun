// STATUS: MATCH
// NAME: Elemental::ChunkyPrimitive::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::ChunkyPrimitive: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00573670
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b9c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b9c != 0) {
        g_obj_01279b9c->Release(1);
    }
    g_obj_01279b9c = 0;
}

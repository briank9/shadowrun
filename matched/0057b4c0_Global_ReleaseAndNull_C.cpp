// STATUS: MATCH
// NAME: Elemental::ConstantTable::UnregisterClass
// DOES: [Core] Takes back the registration of the class Elemental::ConstantTable: destroys its class entry and clears the global pointer to it.
// FUNCTION: 0057b4c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279be0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279be0 != 0) {
        g_obj_01279be0->Release(1);
    }
    g_obj_01279be0 = 0;
}

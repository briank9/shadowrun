// STATUS: MATCH
// NAME: Connect::ClassData::UnregisterClass
// DOES: [Core] Takes back the registration of the class Connect::ClassData: destroys its class entry and clears the global pointer to it.
// FUNCTION: 00488c70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0126e4c4;

void Global_ShutdownRelease(void)
{
    if (g_obj_0126e4c4 != 0) {
        g_obj_0126e4c4->Release(1);
    }
    g_obj_0126e4c4 = 0;
}

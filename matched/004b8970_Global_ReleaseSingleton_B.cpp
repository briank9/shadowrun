// STATUS: MATCH
// NAME: Connect::DisplayStringTable::UnregisterClass
// DOES: [Text] Takes back the registration of the class Connect::DisplayStringTable: destroys its class entry and clears the global pointer to it.
// FUNCTION: 004b8970
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277b2c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277b2c != 0) {
        g_obj_01277b2c->Release(1);
    }
    g_obj_01277b2c = 0;
}

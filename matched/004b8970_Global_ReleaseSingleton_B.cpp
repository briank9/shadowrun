// STATUS: MATCH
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

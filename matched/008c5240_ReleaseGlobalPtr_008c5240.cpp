// STATUS: MATCH
// FUNCTION: 008c5240
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e6c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e6c != 0) {
        g_obj_01959e6c->Release(1);
    }
    g_obj_01959e6c = 0;
}

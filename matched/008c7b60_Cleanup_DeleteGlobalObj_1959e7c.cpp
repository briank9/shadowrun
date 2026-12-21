// STATUS: MATCH
// FUNCTION: 008c7b60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e7c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e7c != 0) {
        g_obj_01959e7c->Release(1);
    }
    g_obj_01959e7c = 0;
}

// STATUS: MATCH
// FUNCTION: 008b83d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e1c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e1c != 0) {
        g_obj_01959e1c->Release(1);
    }
    g_obj_01959e1c = 0;
}

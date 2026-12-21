// STATUS: MATCH
// FUNCTION: 00528190
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0127940c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0127940c != 0) {
        g_obj_0127940c->Release(1);
    }
    g_obj_0127940c = 0;
}

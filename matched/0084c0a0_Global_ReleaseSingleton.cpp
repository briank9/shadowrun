// STATUS: MATCH
// FUNCTION: 0084c0a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195970c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195970c != 0) {
        g_obj_0195970c->Release(1);
    }
    g_obj_0195970c = 0;
}

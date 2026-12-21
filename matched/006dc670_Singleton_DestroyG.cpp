// STATUS: MATCH
// FUNCTION: 006dc670
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0194219c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0194219c != 0) {
        g_obj_0194219c->Release(1);
    }
    g_obj_0194219c = 0;
}

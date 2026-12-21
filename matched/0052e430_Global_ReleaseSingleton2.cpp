// STATUS: MATCH
// FUNCTION: 0052e430
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0127964c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0127964c != 0) {
        g_obj_0127964c->Release(1);
    }
    g_obj_0127964c = 0;
}

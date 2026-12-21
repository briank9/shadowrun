// STATUS: MATCH
// FUNCTION: 00832220
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596bc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596bc != 0) {
        g_obj_019596bc->Release(1);
    }
    g_obj_019596bc = 0;
}

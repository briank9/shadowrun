// STATUS: MATCH
// FUNCTION: 0083ca80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019596d8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019596d8 != 0) {
        g_obj_019596d8->Release(1);
    }
    g_obj_019596d8 = 0;
}

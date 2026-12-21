// STATUS: MATCH
// FUNCTION: 00544040
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012799bc;

void Global_ShutdownRelease(void)
{
    if (g_obj_012799bc != 0) {
        g_obj_012799bc->Release(1);
    }
    g_obj_012799bc = 0;
}

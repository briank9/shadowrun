// STATUS: MATCH
// DOES: [App] Destroys the object behind the global pointer 0x1942c1c with its virtual destructor and clears the pointer.
// FUNCTION: 006fba80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942c1c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942c1c != 0) {
        g_obj_01942c1c->Release(1);
    }
    g_obj_01942c1c = 0;
}

// STATUS: MATCH (sub_00678290, delete global, zero)
// DOES: [App] Destroys the object at 0x193da98, if there is one, and clears the pointer to it.
// FUNCTION: 00674a60
struct Obj_00674a60 {
    virtual ~Obj_00674a60();
};
extern Obj_00674a60* g_0193da98;
extern "C" void sub_00678290();
void Global_ReleaseHandleD() {
    sub_00678290();
    if (g_0193da98) {
        delete g_0193da98;
    }
    g_0193da98 = 0;
}

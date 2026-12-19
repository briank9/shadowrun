// FLAGS: /Od /Gy
// FUNCTION: 0x004a3e90
// STATUS: MATCH (100.0%)
struct ComObj {
    virtual ~ComObj();
};
extern ComObj* g_comObjA;
void __cdecl Global_ReleaseComObjA() {
    delete g_comObjA;
    g_comObjA = 0;
}

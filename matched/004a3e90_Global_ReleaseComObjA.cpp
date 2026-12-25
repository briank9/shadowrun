// FLAGS: /Od /Gy
// FUNCTION: 0x004a3e90
// STATUS: MATCH (100.0%)
// DOES: [Animation] Destroys the class object of Anim::AnimTransition when the animation classes are removed.
struct ComObj {
    virtual ~ComObj();
};
extern ComObj* g_comObjA;
void __cdecl Global_ReleaseComObjA() {
    delete g_comObjA;
    g_comObjA = 0;
}

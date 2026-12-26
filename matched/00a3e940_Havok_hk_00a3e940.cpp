// STATUS: MATCH
// DOES: [Animation] Maps a pose of one skeleton onto another: gets both poses as model space or local transforms and calls the mapping function.
// NAME: hkSkeletonMapper_mapPose
struct Obj2 { int* getA(); };
struct Obj3 { int* getB(); int* getC(); };
extern void __cdecl hk_00a3d7a0(int p1, int a, int b, int c, int p4);
// FUNCTION: 00a3e940
void __cdecl hk_00a3e940(int p1, Obj2* p2, Obj3* p3, int p4) {
    int a = *p2->getA();
    int b = *p3->getB();
    int* c = p3->getC();
    hk_00a3d7a0(p1, a, b, *c, p4);
}

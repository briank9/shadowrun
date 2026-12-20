// STATUS: 33.3% (from twin 008c5350)
int Wrap_VCall74NullGuard();
namespace Anim {
struct AnimStateEngine {
    void Obj_GetActiveIndex();
    void vf1A(int a);
    void FUN_005fbfa0(int a);
};
}
// FUNCTION: 005fbfa0
void Anim::AnimStateEngine::FUN_005fbfa0(int a) {
    int r = Wrap_VCall74NullGuard();
    if (r == -1) {
        Obj_GetActiveIndex();
    }
    vf1A(a);
}

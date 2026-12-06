// STATUS: MATCH
int Wrap_VCall74NullGuard();
namespace Anim {
struct AnimStateEngine {
    void Obj_GetActiveIndex();
    void vf1A(int a);
    void Anim_UpdateStateEngine(int a);
};
}
// FUNCTION: 008c5350
void Anim::AnimStateEngine::Anim_UpdateStateEngine(int a) {
    int r = Wrap_VCall74NullGuard();
    if (r == -1) {
        Obj_GetActiveIndex();
    }
    vf1A(a);
}

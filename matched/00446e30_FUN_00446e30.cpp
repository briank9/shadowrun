// STATUS: 45.7%
// FLAGS: /O1 /Gy /MD
int Wrap_VCall74NullGuard();
namespace Anim {
struct AnimStateEngine {
    void Obj_GetActiveIndex();
    void vf1A(int a);
    void FUN_00446e30(int a);
};
}
// FUNCTION: 00446e30
void Anim::AnimStateEngine::FUN_00446e30(int a) {
    int r = Wrap_VCall74NullGuard();
    if (r == -1) {
        Obj_GetActiveIndex();
    }
    vf1A(a);
}

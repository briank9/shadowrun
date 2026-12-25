// STATUS: MATCH (/Od /Gy scalar deleting dtor)
// NAME: Anim::AnimTransition::DeletingDestructor
// DOES: [Animation] Destroys the change between two animation states and frees its memory if asked to.
// FLAGS: /Od /Gy
extern "C" void sub_00401217(void* p);
struct AnimTransition {
    virtual ~AnimTransition();
};
// FUNCTION: 004a4dd0
AnimTransition::~AnimTransition() {
    sub_00401217(this);
}

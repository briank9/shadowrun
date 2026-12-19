// STATUS: MATCH (/Od /Gy scalar deleting dtor)
// FLAGS: /Od /Gy
extern "C" void sub_00401217(void* p);
struct AnimTransition {
    virtual ~AnimTransition();
};
// FUNCTION: 004a4dd0
AnimTransition::~AnimTransition() {
    sub_00401217(this);
}

// STATUS: MATCH
namespace Havok {
struct Collidable {
    void helper1();
    void helper2(int);
    void vf1C();
};
}

// FUNCTION: 00611f30
void Havok::Collidable::vf1C()
{
    helper1();
    helper2(1);
}

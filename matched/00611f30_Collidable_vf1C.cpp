// STATUS: MATCH
// NAME: Havok::Collidable::StartLoading
// DOES: [Physics] Starts to load the object as a game object and then its physics part; virtual function 28 of Havok::Collidable.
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

// STATUS: MATCH
// NAME: Havok::CharacterPhantomGlue::GetVelocities
// DOES: [Physics] Returns the speed of the character from its physics object at offset 0x48; virtual function 22 of Havok::CharacterPhantomGlue and 2 more classes.
struct Inner_628380 {
    void* get();
};
void __cdecl helper_628380(int a, void* p);
namespace Havok {
struct CharacterPhantomGlue {
    char pad[0x48];
    Inner_628380* m_ptr;
    void vf16(int a, int unused);
};
}

// FUNCTION: 00628380
void Havok::CharacterPhantomGlue::vf16(int a, int)
{
    helper_628380(a, m_ptr->get());
}

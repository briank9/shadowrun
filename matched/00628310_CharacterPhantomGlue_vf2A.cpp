// STATUS: MATCH
// DOES: [Physics] Drives the ragdoll at offset 0x8c towards a pose, if the character has one; virtual function 42 of Havok::CharacterPhantomGlue and 1 more class.
// FLAGS: /O2 /Gy
struct Inner_628310 {
    void set(int a, int b, float c);
};
namespace Havok {
struct CharacterPhantomGlue {
    char pad[0x8c];
    Inner_628310* m_ptr;
    void vf2A(int a, int b, float c);
};
}

// FUNCTION: 00628310
void Havok::CharacterPhantomGlue::vf2A(int a, int b, float c)
{
    if (m_ptr)
        m_ptr->set(a, b, c);
}

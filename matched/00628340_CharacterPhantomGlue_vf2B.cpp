// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Inner_628340 {
    void set(int a, float b);
};
namespace Havok {
struct CharacterPhantomGlue {
    char pad[0x8c];
    Inner_628340* m_ptr;
    void vf2B(int a, float b);
};
}

// FUNCTION: 00628340
void Havok::CharacterPhantomGlue::vf2B(int a, float b)
{
    if (m_ptr)
        m_ptr->set(a, b);
}

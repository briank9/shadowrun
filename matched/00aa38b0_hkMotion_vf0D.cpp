// STATUS: MATCH
void __cdecl helper_aa38b0(int a, int b, char* p);
struct hkMotion {
    char pad[0x10];
    int m_field10;
    void vf0D(int a, int b);
};

// FUNCTION: 00aa38b0
void hkMotion::vf0D(int a, int b)
{
    helper_aa38b0(a, b, (char*)&m_field10);
}

// STATUS: MATCH
// DOES: [Physics] Calls 00b409c0 with the first argument, the second argument and the address of +0x10 in the object; virtual function 0D of hkMotion and 8 more classes.
// NAME: Call_00b409c0_00aa38b0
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

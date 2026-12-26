// STATUS: MATCH
// DOES: [Physics] Calls 00af6640 on the part at +0x10 of the object with the address of +0x10 in the object and the argument; virtual function 08 of hkListAgent and 2 more classes.
// NAME: Call_00af6640_00a87380
// FUNCTION: 00a87380
void __cdecl helper(void* a, void* b);
struct hkListAgent {
    char pad[0x10];
    int m_10;
    void vf08(void* p);
};
void hkListAgent::vf08(void* p) {
    helper(&m_10, p);
}

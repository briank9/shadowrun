// STATUS: MATCH
// DOES: [Physics] Calls 00af6640 on the part at +0x30 of the object with the address of +0x30 in the object and the argument; virtual function 08 of hkBvTreeStreamAgent and 2 more classes.
// NAME: Call_00af6640_00a72150
// FUNCTION: 00a72150
void __cdecl helper(void* a, void* b);
struct hkBvTreeStreamAgent {
    char pad[0x30];
    int m_30;
    void vf08(void* p);
};
void hkBvTreeStreamAgent::vf08(void* p) {
    helper(&m_30, p);
}

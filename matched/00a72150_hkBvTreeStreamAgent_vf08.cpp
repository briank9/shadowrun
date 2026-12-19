// STATUS: MATCH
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

// STATUS: MATCH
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

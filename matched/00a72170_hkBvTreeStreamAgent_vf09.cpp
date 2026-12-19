// STATUS: pending
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 00a72170
void __cdecl helper(void* obj, float a, float b, void* c);
struct hkBvTreeStreamAgent {
    char pad[0x30];
    int m_30;
    void vf09(float a, float b, void* c);
};
void hkBvTreeStreamAgent::vf09(float a, float b, void* c) {
    helper(&m_30, a, b, c);
}

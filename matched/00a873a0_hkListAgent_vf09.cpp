// STATUS: pending
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Passes a change of the time on to all stored agents of the shape pairs.
// NAME: hkListAgent_updateTim
// FUNCTION: 00a873a0
void __cdecl helper(void* obj, float a, float b, void* c);
struct hkListAgent {
    char pad[0x10];
    int m_10;
    void vf09(float a, float b, void* c);
};
void hkListAgent::vf09(float a, float b, void* c) {
    helper(&m_10, a, b, c);
}

// STATUS: pending
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Passes a change of the time on to all stored agents of the shape pairs.
// NAME: hkBvTreeStreamAgent_updateTim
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

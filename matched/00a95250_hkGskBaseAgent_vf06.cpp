// STATUS: MATCH (if (this) vf00(1))
// FUNCTION: 00a95250
struct hkGskBaseAgent {
    virtual void* vf00(unsigned int flags);
    virtual void vf06(void* unused);
};
void hkGskBaseAgent::vf06(void* unused) {
    if (this) {
        vf00(1);
    }
}

// STATUS: MATCH (if (this) vf00(1))
// DOES: [Physics] If the object is not zero, calls virtual function 00 of the object; virtual function 06 of hkGskBaseAgent.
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

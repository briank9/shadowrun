// STATUS: MATCH
// DOES: [Physics] Asks the other filter about a ray; without one the answer is yes.
// NAME: hkConstrainedSystemFilter_isCollisionEnabledRay
struct hkBool { unsigned char m_bool; hkBool(bool b) { m_bool = b; } };
struct Filter {
    virtual void v0();
    virtual hkBool isOk(int a, int b);
};
struct Owner {
    char pad[0x14];
    Filter filter;
};
struct hkConstrainedSystemFilter {
    char pad[0x20];
    Owner* m_owner;
    hkBool isOk(int a, int b);
};
// FUNCTION: 00b586e0
hkBool hkConstrainedSystemFilter::isOk(int a, int b) {
    return (m_owner == 0) || m_owner->filter.isOk(a, b).m_bool;
}

// STATUS: MATCH - wrong parameter count (ret N of the original), 5 parameters plus hidden result
// DOES: [Physics] Asks the other filter about a part of a shape; without one the answer is yes.
// NAME: hkConstrainedSystemFilter_isCollisionEnabledShape
struct hkBool { unsigned char m_bool; hkBool(bool b) { m_bool = b; } };
struct Filter {
    virtual hkBool isOk(int a, int b, int c, int d, int e);
};
struct Owner {
    char pad[0xc];
    Filter filter;
};
struct hkConstrainedSystemFilter {
    char pad[0x28];
    Owner* m_owner;
    hkBool isOk(int a, int b, int c, int d, int e);
};
// FUNCTION: 00b58640
hkBool hkConstrainedSystemFilter::isOk(int a, int b, int c, int d, int e) {
    return (m_owner == 0) || m_owner->filter.isOk(a, b, c, d, e).m_bool;
}

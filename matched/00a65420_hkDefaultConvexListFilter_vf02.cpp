// STATUS: MATCH
// DOES: [Physics] Tells how to treat a list of convex shapes: 1 (as single shapes) when the other shape also counts as type 19, else 0.
// NAME: hkDefaultConvexListFilter_getConvexListCollisionType
// FUNCTION: 00a65420
struct hkpShape { void* vt; int ref; int ud; int m_type; };
struct hkpCdBody { hkpShape* m_shape; };
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };
struct hkpCollisionDispatcher { unsigned char m_pad[0x110]; unsigned int m_hasAlternateType[32];
  inline hkBool hasAlternateType(int t, int a) { return hkBool(m_hasAlternateType[t] & (1 << a)); }
};
struct hkpCollisionInput { hkpCollisionDispatcher* m_dispatcher; };
struct hkpDefaultConvexListFilter {
    virtual int getConvexListCollisionType(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& in) const;
};
int hkpDefaultConvexListFilter::getConvexListCollisionType(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& in) const {
    if (in.m_dispatcher->hasAlternateType(b.m_shape->m_type, 19)) return 1;
    return 0;
}

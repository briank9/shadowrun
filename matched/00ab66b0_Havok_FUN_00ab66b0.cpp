// STATUS: MATCH
// NOTE: one store goes through a named reference to keep the original store order.
// DOES: [Physics] Sets up a Havok motion object with default values: identity rotations, zero translations and default type codes.
// FLAGS: /O2 /Gy /EHsc /GS-
struct Vec4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline void setZero() { x = y = z = w = 0.0f; }
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};
struct Mat3 {
    Vec4 c0, c1, c2;
    __forceinline void setIdentity() { c0.setZero4(); c1.setZero4(); c2.setZero4(); c0(0) = 1.0f; c1(1) = 1.0f; c2(2) = 1.0f; }
};
struct RefObj {
    virtual void v0();
    short size;
    short ref;
    __forceinline RefObj() : ref(1) {}
};
struct Entity : RefObj {
    int m_8;
    int padc;
    short m_10;
    char pad12[0xe];
    Mat3 m_20;
    Vec4 m_50;
    Mat3 m_60;
    Vec4 m_90;
    short m_a0;
    unsigned char m_a2;
    virtual void v0();
    Entity();
};
// FUNCTION: 00ab66b0
Entity::Entity() {
    int& r = m_8; r = 0;
    m_10 = 2;
    m_a0 = 7;
    m_20.setIdentity();
    m_50.setZero();
    m_60.setIdentity();
    m_90.setZero();
    m_a2 = 0;
}

// STATUS: MATCH
// FUNCTION: 00c21650
// FLAGS: /O2 /Gy
// DOES: [Physics] Destructor of an action for one body: lets go of the body.
// NAME: hkUnaryAction_dtor
struct Inner_c21650 {
    void Release();
};
struct Base_c21650 {
    virtual void vf00();
    __forceinline ~Base_c21650() {}
};
struct Derived_c21650 : Base_c21650 {
    int pad[5];
    Inner_c21650* m_18;
    ~Derived_c21650();
};
Derived_c21650::~Derived_c21650() {
    if (m_18) {
        m_18->Release();
        m_18 = 0;
    }
}

// STATUS: pending
// DOES: [Physics] Usual answer of a listener when an object is destroyed: treats it as taken out of the world if it still has one.
// NAME: hkPhantomListener_deletedCallback_00b58d10
// FUNCTION: 00b58d10
struct Arg {
    int pad0;
    int pad4;
    int m_08;
};
struct Listener {
    virtual void v0();
    virtual void v1(Arg* a);
    virtual void v2(Arg* a);
    void vf03(Arg* a);
};
void Listener::vf03(Arg* a) {
    if (a->m_08) {
        v2(a);
        v1(a);
    }
}

// STATUS: MATCH 100.0% (40/40 bytes) agent=g7
// DOES: [Physics] Creates the base part of a link between a game object and its body: no body yet and all flags at their start.
// FUNCTION: 0x006189d0
// FLAGS: /O2 /Gy
struct Base_6189d0 {
    char pad[0x14];
    Base_6189d0(int a);
};
struct Obj_6189d0 : public Base_6189d0 {
    int m_14;
    int m_18;
    bool m_1c;
    bool m_1d;
    bool m_1e;
    bool m_1f;
    Obj_6189d0(int a);
};
Obj_6189d0::Obj_6189d0(int a) : Base_6189d0(a) {
    m_14 = 0;
    m_18 = 0;
    m_1e = false;
    m_1d = false;
    m_1f = false;
    m_1c = true;
}

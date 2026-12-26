// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the data that a sound object keeps for a game object: no changes of volume, pitch and filter, not muted.
// NAME: Wwise::NodeObjectData_ctor
struct Base1 {
    virtual void v0();
};
struct Id { int v; __forceinline Id(const int& i) : v(i) {} };
struct Base2 {
    virtual void v0();
    Id m_id;
    Base2(int id) : m_id(id) {}
};
struct Obj : Base1, Base2 {
    int f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30;
    unsigned char f34;
    unsigned char f35;
    Obj(int id, unsigned char flag);
};

// FUNCTION: 009c6480
Obj::Obj(int id, unsigned char flag)
    : Base2(id),
      f0c(0), f10(0), f14(0), f18(0), f1c(0),
      f20(0), f24(0), f28(0), f2c(0), f30(0),
      f34(0xff), f35(flag)
{
}

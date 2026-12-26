// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the common part of a mixer bus (name guessed).
// NAME: Wwise::BusBase_ctor
// FUNCTION: 0x009b4a90

struct BaseA_009b4a90 {
    virtual void va();
    int padA[6];
};
struct BaseB_009b4a90 {
    virtual void vb();
    int padB[17];
};
struct Base_009b4a90 : BaseA_009b4a90, BaseB_009b4a90 {
    Base_009b4a90(int id);
};
struct BaseC_009b4a90 {
    int m_64;
    int m_68;
    int m_6c;
    BaseC_009b4a90() : m_64(0), m_68(0), m_6c(0) {}
};
struct Derived_009b4a90 : Base_009b4a90, BaseC_009b4a90 {
    Derived_009b4a90(int id);
    virtual void va();
    virtual void vb();
};
Derived_009b4a90::Derived_009b4a90(int id) : Base_009b4a90(id) {}

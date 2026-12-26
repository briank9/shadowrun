// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of a sound object with the given id; only its virtual tables differ from the base class.
// NAME: Wwise::Bus_ctor_009b4830
// FUNCTION: 0x009b4830

struct BaseA_009b4830 { virtual void va(); int padA[6]; };
struct BaseB_009b4830 { virtual void vb(); int padB[17]; };
struct Base_009b4830 : BaseA_009b4830, BaseB_009b4830 { Base_009b4830(int id); };
struct Sub_009b4830 {
    int m_64, m_68, m_6c;
    Sub_009b4830() : m_64(0), m_68(0), m_6c(0) {}
};
struct Derived_009b4830 : Base_009b4830 {
    Sub_009b4830 m_sub;
    Derived_009b4830(int id);
    virtual void va();
    virtual void vb();
};
Derived_009b4830::Derived_009b4830(int id) : Base_009b4830(id) {}

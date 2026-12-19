// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Sub {
    ~Sub();
};
struct Base {
    virtual ~Base();
    char pad[0x44];
};
struct State_Aim : Base {
    Sub m_sub;
    virtual ~State_Aim();
};

// FUNCTION: 00802420
State_Aim::~State_Aim() {
}

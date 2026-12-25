// STATUS: MATCH
// NAME: sr::Action_Cinema::~Action_Cinema
// DOES: [Scripts] Destroys the script action for cinema scenes with its script value.
// FLAGS: /O2 /Gy /EHsc
struct Sub {
    ~Sub();
};
struct Base {
    virtual ~Base();
    char pad[0x54];
};
struct Action_Cinema : Base {
    Sub m_sub;
    virtual ~Action_Cinema();
};

// FUNCTION: 0082e9d0
Action_Cinema::~Action_Cinema() {
}

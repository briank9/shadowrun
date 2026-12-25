// STATUS: MATCH
// NAME: sr::Action_Threat::~Action_Threat
// DOES: [Scripts] Destroys the script action for opponents of the AI with its script value.
// FLAGS: /O2 /Gy /EHsc
struct Sub {
    ~Sub();
};
struct Base {
    virtual ~Base();
    char pad[0x54];
};
struct Action_Threat : Base {
    Sub m_sub;
    virtual ~Action_Threat();
};

// FUNCTION: 008250b0
Action_Threat::~Action_Threat() {
}

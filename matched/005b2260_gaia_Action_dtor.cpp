// STATUS: MATCH
// NAME: gaia::Action::~Action
// DOES: [Scripts] Destroys the base part of a script action with its script value.
// FLAGS: /O2 /Gy /EHsc

struct StrPair {
    ~StrPair();
};

struct AICoreObject {
    virtual ~AICoreObject();
};

struct Action : AICoreObject {
    char m_pad04[0x18];
    StrPair m_str;

    virtual ~Action();
};

// FUNCTION: 005b2260
Action::~Action() {
}

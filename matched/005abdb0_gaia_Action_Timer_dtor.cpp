// STATUS: MATCH
// NAME: gaia::Action_Timer::~Action_Timer
// DOES: [Scripts] Destroys the script action for timers.
// FLAGS: /O2 /Gy /EHsc

struct StrPair {
    ~StrPair();
};

struct Action {
    virtual ~Action();
};

struct Action_Timer : Action {
    char m_pad04[0x54];
    StrPair m_str;

    virtual ~Action_Timer();
};

// FUNCTION: 005abdb0
Action_Timer::~Action_Timer() {
}

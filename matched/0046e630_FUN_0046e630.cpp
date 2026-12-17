// STATUS: MATCH
struct Flag {
    char m_b;
    void Reset(bool f);
};

// FUNCTION: 0046e630
void Flag::Reset(bool f) {
    if (f) m_b = 0;
}

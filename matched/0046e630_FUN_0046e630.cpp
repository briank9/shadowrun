// STATUS: MATCH
// DOES: [Core] Clears the first byte of the object when the argument is set.
struct Flag {
    char m_b;
    void Reset(bool f);
};

// FUNCTION: 0046e630
void Flag::Reset(bool f) {
    if (f) m_b = 0;
}

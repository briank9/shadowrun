// STATUS: MATCH
// DOES: [Debug] Switches a message with a given number on or off: switched off ones are kept in a table.
// NAME: hkDefaultError_setEnabled
struct ErrSub_a4bff0 {
    void add(int a);
    void set(int a, int b);
};
struct hkDefaultError {
    char pad[8];
    ErrSub_a4bff0 m_sub;
    void vf03(int a, bool flag);
};

// FUNCTION: 00a4bff0
void hkDefaultError::vf03(int a, bool flag)
{
    if (flag)
        m_sub.add(a);
    else
        m_sub.set(a, 1);
}

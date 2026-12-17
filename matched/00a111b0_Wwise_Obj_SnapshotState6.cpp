// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 00a111b0
// STATUS: MATCH
struct State6 {
    int s0, s1, s2, s3, s4, s5;
};
struct Obj {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void Lock();
    virtual void Unlock();
    int pad[6];
    State6 m_state;
    void SnapshotState6(State6* out);
};
void Obj::SnapshotState6(State6* out) {
    Lock();
    *out = m_state;
    Unlock();
}

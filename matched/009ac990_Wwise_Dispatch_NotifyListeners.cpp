// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009ac990
// STATUS: 2.1%
struct Listener {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual void pad11();
    virtual void pad12();
    virtual void pad13();
    virtual void Notify(int a, int b, char c);
    char m_pad4[0x10];
    int m_flag;
    short m_count;
};
struct Entry {
    int key;
    Listener* p;
};
struct Obj {
    char pad[0xa4];
    Entry* m_first;
    Entry* m_last;
    void NotifyListeners(int a, int b, char c);
};
void Obj::NotifyListeners(int a, int b, char c) {
    for (Entry* e = m_first; e != m_last; ++e) {
        if ((!c || e->p->m_flag == 0) && e->p->m_count != 0) {
            e->p->Notify(a, b, c);
        }
    }
}

// STATUS: MATCH
// FUNCTION: 009ac990
// NAME: Wwise::Dispatch_NotifyListeners
// SIZE: 88
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes three values on to all children that are playing, if wanted only to those without a value of their own.

struct Listener {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38(unsigned int p1, unsigned int p2, char p3);
    char pad_04[0x10];
    int m_flag14;
    short m_flag18;
};

struct Entry {
    int pad;
    Listener* ptr;
};

struct Dispatcher {
    char pad_00[0xa4];
    Entry* m_begin;
    Entry* m_end;
    void NotifyListeners(unsigned int p1, unsigned int p2, char p3);
};

void Dispatcher::NotifyListeners(unsigned int p1, unsigned int p2, char p3) {
    for (Entry* it = m_begin; it != m_end; ++it) {
        if (!p3 || it->ptr->m_flag14 == 0) {
            Listener* l = it->ptr;
            if (l->m_flag18 != 0) {
                l->vf38(p1, p2, p3);
            }
        }
    }
}

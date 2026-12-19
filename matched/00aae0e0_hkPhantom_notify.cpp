// STATUS: 57.1% reverse loop notify diff
// FLAGS: /O2 /Gy

struct Event {
    void* m_self;
    void* m_item;
    int m_result;
};

struct Listener {
    virtual void vf00(Event* e) = 0;
};

struct hkPhantom {
    char m_pad00[0x58];
    Listener** m_data;
    int m_size;

    int notify(void* item);
};

// FUNCTION: 00aae0e0
int hkPhantom::notify(void* item) {
    Event e;
    e.m_self = this;
    e.m_item = item;
    e.m_result = 0;
    for (int i = m_size - 1; i >= 0; --i) {
        if (m_data[i]) {
            m_data[i]->vf00(&e);
        }
    }
    return e.m_result;
}

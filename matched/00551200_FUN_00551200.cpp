// FUNCTION: 00551200
// FLAGS: /O2 /Gy /EHsc /MD

struct Node551 {
    void init(void* a, int c);
};

struct Mgr551 {
    Node551* find(void* out, int b, int mode, int d);
};

struct Tracker551 {
    unsigned char pad[8];
    unsigned short m_id;
    unsigned short m_count;

    Node551* add(Mgr551* a, int b, int c, int d);
};

Node551* Tracker551::add(Mgr551* a, int b, int c, int d)
{
    Node551* n = a->find(&d, b, 3, d);
    if (n != 0) {
        if (m_count == 0) {
            m_id = (unsigned short)d;
        }
        m_count++;
        n->init(a, c);
        return n;
    }
    return 0;
}

// FUNCTION: 0x00a89ea0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// STATUS: PARTIAL

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
};

struct Shape {
    char pad0[0x0c];
    int m_type;
};

struct ShapeContainer {
    virtual void v0();
    virtual int getNumChildShapes();
    virtual unsigned int getFirstKey();
    virtual unsigned int getNextKey(unsigned int key);
    virtual void v4();
    virtual Shape* getChildShape(unsigned int key, void* buf);
};

struct Collidable {
    Shape* m_shape;
    char pad4[0x04];
    void* m_owner;
    int m_10;
    ShapeContainer* getContainer() { return (ShapeContainer*)m_shape; }
};

struct Agent;
typedef Agent* (__cdecl* CreateFn)(void* a, void* b, void* c, void* d);

struct Dispatcher {
    char pad0[0x194];
    unsigned char m_tbl0[0x400];
    unsigned char m_tbl1[0x400];
    CreateFn m_create[32];
};

struct Filter {
    virtual hkBool isCollisionEnabled(void* input, void* b, void* c, ShapeContainer* cont, unsigned int key);
};

struct ProcessInput {
    Dispatcher* m_disp;
    char pad4[0x04];
    Filter* m_filter;
    char padc[0x04];
    unsigned char m_swap;
};

struct Agent {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void cleanup(void* out); // +0x18
    virtual void process(void* a, void* b, void* c, void* d); // +0x1c
};

struct Entry {
    unsigned int m_key;
    Agent* m_agent;
};

struct EntryArr {
    Entry* m_data;
    int m_size;
    int m_cap;
};

extern "C" void __cdecl Arr_Grow8(EntryArr* a, int size);

struct hkShapeCollectionAgent {
    char pad0[0x08];
    void* m_contactMgr;
    EntryArr m_entries;

    void vf07(Collidable* colA, Collidable* colB, ProcessInput* in, void* out);
};

void hkShapeCollectionAgent::vf07(Collidable* colA, Collidable* colB, ProcessInput* in, void* out) {
    char buf[512];
    ShapeContainer* cont = colA->getContainer();
    int n = cont->getNumChildShapes();
    unsigned int key = cont->getFirstKey();
    for (int k = 0; k < n; ++k) {
        int idx = -1;
        for (int i = 0; i < m_entries.m_size; ++i) {
            if (m_entries.m_data[i].m_key == key) {
                idx = i;
                break;
            }
        }
        if (in->m_filter->isCollisionEnabled(in, colB, colA, cont, key)) {
            Shape* s = cont->getChildShape(key, buf);
            if (idx == -1) {
                if (m_entries.m_size == (m_entries.m_cap & 0x3fffffff))
                    Arr_Grow8(&m_entries, 8);
                Entry* e = &m_entries.m_data[m_entries.m_size++];
                e->m_key = key;
                Dispatcher* d = in->m_disp;
                unsigned char* tbl = in->m_swap ? d->m_tbl1 : d->m_tbl0;
                int t = tbl[(s->m_type << 5) + colB->m_shape->m_type];
                e->m_agent = d->m_create[t](&key, colB, in, m_contactMgr);
            } else {
                m_entries.m_data[idx].m_agent->process(&key, colB, in, out);
            }
        } else if (idx != -1) {
            m_entries.m_data[idx].m_agent->cleanup(out);
            m_entries.m_size--;
            m_entries.m_data[idx] = m_entries.m_data[m_entries.m_size];
        }
        key = cont->getNextKey(key);
    }
}

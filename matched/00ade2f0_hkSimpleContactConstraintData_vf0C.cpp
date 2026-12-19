// FUNCTION: 00ade2f0
// FLAGS: /O2 /Gy /EHsc /MD

struct NodeADE {
    unsigned short m_type;
    unsigned char m_pad[0x12];
    NodeADE* m_next;

    void fn17(void* a, float b, void* c, void* d, void* e, void* f);
    void fn18(void* a, float b, void* c, void* d, void* e, void* f);
    void fn1A(void* a, float b, void* c, void* d, void* e, void* f);
};

struct DataADE {
    NodeADE* m_pad[4];
    NodeADE* m_head;
};

struct hkSimpleContactConstraintData {
    unsigned char m_pad[0x24];
    DataADE* m_data;

    void vf0C(void* a, float b, void* c, void* d, void* e, void* f);
};

void hkSimpleContactConstraintData::vf0C(void* a, float b, void* c, void* d, void* e, void* f)
{
    NodeADE* n = m_data->m_head;
    if (n != 0) {
        while (n->m_type >= 0x17) {
            switch (n->m_type) {
            case 0x17:
                n->fn17(a, b, c, d, e, f);
                break;
            case 0x18:
                n->fn18(a, b, c, d, e, f);
                break;
            case 0x1a:
                n->fn1A(a, b, c, d, e, f);
                break;
            }
            n = n->m_next;
        }
    }
}

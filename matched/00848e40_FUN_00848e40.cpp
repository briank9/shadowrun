// STATUS: MATCH
// FUNCTION: 0x00848e40
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates a record of a place: position, a number taken from another object or zero, one mark, and zero in all other fields.
// NAME: MapPoint_Construct_00848e40

struct Vec3 { float x, y, z; };
struct Holder { int pad; int val; };

struct Node {
    Vec3 m_pos;
    unsigned char m_flagC;
    unsigned char m_flagD;
    unsigned char pad_0e[2];
    int m_val;
    int pad_14;
    double m_d18;
    double m_d20;
    int m_28;

    Node(const Vec3& pos, const Holder* h, unsigned char f);
};

Node::Node(const Vec3& pos, const Holder* h, unsigned char f)
    : m_val(0)
{
    m_flagD = 0;
    m_pos.x = pos.x;
    m_pos.y = pos.y;
    m_pos.z = pos.z;
    if (h) {
        m_val = h->val;
    } else {
        m_val = 0;
    }
    m_d18 = 0.0;
    m_flagC = f;
    m_d20 = 0.0;
    m_28 = 0;
}

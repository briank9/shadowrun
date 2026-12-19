// COMPILER: RTM
// STATUS: 99.1% RTM match (235/235 bytes); only lea eax,[esp+0xc]/push eax vs lea edx,[esp+0xc]/push edx at Query call
struct hkBool { char m_bool; hkBool& operator=(bool b) { m_bool = (char)b; return *this; } };
// FLAGS: /O2 /Gy
struct Vec4 { float x, y, z, w; };
struct Key4 { unsigned a, b, c, d; };

struct MoppCode {
    char pad_0[0x10];
    Vec4 offset;           // +0x10, w = scale at +0x1c
    const unsigned char* data; // +0x20
};

struct QueryInt {
    int offX, offY, offZ;
    int shift;
    int primitiveOffset;
    int properties;
};

struct Range { float lo, hi; };

struct Machine {
    char pad_0[0x10];
    float itofScale;       // +0x10
    char pad_14[0xc];
    Vec4 offset;           // +0x20
    int field_30;          // +0x30
    char pad_34[0xc];
    int field_40;          // +0x40
    Range ranges[13];      // +0x44
    int field_ac;          // +0xac
    Key4 key;              // +0xb0
    hkBool done;             // +0xc0
    void Query(QueryInt* q, const unsigned char* code);
    void InitGridBounds(const MoppCode* code, const Key4* key, int p3);
};

// FUNCTION: 00b360b0
void Machine::InitGridBounds(const MoppCode* code, const Key4* k, int p3)
{
    field_40 = p3;
    QueryInt q;
    q.offX = 0;
    q.offY = 0;
    q.offZ = 0;
    q.shift = 0;
    q.primitiveOffset = 0;
    itofScale = 1.0f / code->offset.w;
    offset.x = code->offset.x;
    offset.y = code->offset.y;
    offset.z = code->offset.z;
    offset.w = code->offset.w;
    done = false;
    float s = itofScale * 16777216.0;
    key = *k;
    field_30 = -1;
    field_ac = 0;
    float lo = -s * 2.0;
    float hi = s * 2.0;
    for (int i = 0; i < 13; i++) {
        ranges[i].lo = lo;
        ranges[i].hi = hi;
    }
    q.properties = 0;
    Query(&q, code->data);
}

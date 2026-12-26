// STATUS: MATCH (RTM compiler; the three flags are hkBool with operator=(bool))
// COMPILER: RTM
// FUNCTION: 00a912f0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy
// DOES: [Physics] Constructor of the collision dispatcher: stores the standard agent and contact manager maker and empties the tables.
// NAME: hkCollisionDispatcher_ctor
// SIZE: 250

typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } hkBool& operator=(bool e) { m_bool = (char)e; return *this; } operator bool() const { return m_bool != 0; } };
struct hkReferencedObject {
    hkUint16 m_memSizeAndFlags; // +4
    hkUint16 m_referenceCount;  // +6

    virtual ~hkReferencedObject() {}

    hkReferencedObject() : m_referenceCount(1) {}

    void addReference() const {
        if (m_memSizeAndFlags != 0) {
            const_cast<hkReferencedObject*>(this)->m_referenceCount++;
        }
    }
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};

struct AgentFuncs {
    void* m_createFunc; void* m_getPenetrationsFunc; void* m_getClosestPointFunc; void* m_linearCastFunc;
    bool m_isFlipped;      // +0x10
    bool m_isPredictive;   // +0x11
    AgentFuncs() : m_isFlipped(false), m_isPredictive(false) {}
};
struct Agent3Funcs {
    void* m_funcs[8];
    int m_reuse[4];        // +0x20
    int m_30;
    bool m_isPredictive;   // +0x34
    bool m_symmetric;      // +0x35
    char pad36[0xa];
    Agent3Funcs() : m_isPredictive(false), m_symmetric(false) { m_reuse[0] = 0; m_reuse[1] = 0; m_reuse[2] = 0; m_reuse[3] = 0; }
};
struct hkCollisionDispatcher : hkReferencedObject {
    void* m_defaultCollisionAgent;            // 0x08
    hkReferencedObject* m_contactMgrFactory[8][8];       // 0x0c
    char pad10c[0x04];
    hkUint32 m_bits[32];                      // 0x110
    int m_numAgent2Types;                     // 0x190
    char m_agent2Types[2][32][32];            // 0x194
    AgentFuncs m_agent2Func[64];              // 0x994
    hkUint32 m_numAgent3Types;                // 0xe94
    char pade98[0x1698 - 0xe98];
    Agent3Funcs m_agent3Func[16];             // 0x1698
    char pad1a98[0x1ce0 - 0x1a98];
    hkBool m_1ce0, m_1ce1, m_1ce2;
    hkArray m_arr;                            // 0x1ce4
    void* m_debugAgent2Table;                 // 0x1cf0
    void* m_debugAgent2TablePred;
    void* m_debugAgent3Table;
    void* m_debugAgent3TablePred;

    void init();

    hkCollisionDispatcher(void* a, hkReferencedObject* b);
};

hkCollisionDispatcher::hkCollisionDispatcher(void* a, hkReferencedObject* b)
    : m_defaultCollisionAgent(a)
{
    m_debugAgent2Table = 0; m_debugAgent2TablePred = 0; m_debugAgent3Table = 0; m_debugAgent3TablePred = 0;
    m_1ce0 = false; m_1ce2 = true; m_numAgent3Types = 0;
    for (int i = 0; i < 8; i++) for (int j = 0; j < 8; j++) { m_contactMgrFactory[i][j] = b; if (b) b->addReference(); }
    for (int k = 0; k < 32; k++) m_bits[k] = 1 << k;
    init();
    m_1ce1 = false;
}

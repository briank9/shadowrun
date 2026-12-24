// STATUS: MATCH
// DOES: [Lights] Destroys the object that places a visible shaft of light in the world.
// NAME: Elemental::LightShaftElement::~LightShaftElement
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct TestNode {
    char pad_0[0xc];
    long rc;                        // +0xc
    void Destroy();                 // 0x46d8c0
};

struct HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[]; // 0x11e8cf0

struct TableRef {
    unsigned h;
    ~TableRef();                    // 0x40155f
};

__forceinline TestNode* Resolve(volatile HandleEntry* q, const unsigned& h) {
    TestNode* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct BaseElement {
    virtual ~BaseElement();         // 0x5455d0
    char pad_4[0xc0 - 4];
};

namespace Elemental {
struct LightShaftElement : BaseElement {
    TableRef ref;                   // +0xc0
    virtual ~LightShaftElement();
};

// FUNCTION: 0056fb10
LightShaftElement::~LightShaftElement() {
    unsigned* ph = &ref.h;
    TestNode* n = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (n && InterlockedDecrement(&n->rc) == 0)
        n->Destroy();
    ref.h = 0;
}
}

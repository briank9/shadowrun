// STATUS: MATCH (message list serializer: factory lookup in global key map + intrusive list append)
// DOES: [Network] Reads or writes a message with a row of changes of the shared network data.
// NAME: Netlib::ReplicationMessage::Serialize
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;

struct Stream {
    int pad0;
    int mode;
    void ReadBool(bool* b);
    void WriteBool(bool* b);
    void Read18(void* p);
    void Write18(void* p);
    void ReadId(int* p);
};

inline void SerB(Stream* s, bool* v) { if (s->mode == 2) s->ReadBool(v); else s->WriteBool(v); }
inline void Ser18(Stream* s, void* v) { if (s->mode == 2) s->Read18(v); else s->Write18(v); }
struct Item {
    virtual void* Create(Stream* s);
    virtual void Serialize(Stream* s);
};

struct Factory { virtual Item* Create(Stream* s); };

struct MNode { int key; Factory* val; MNode* next; MNode* prev; };
struct MIt { MNode* n; };
struct FMap {
    int pad0[2];
    MNode* first;
    int pad1;
    MNode head;
    MIt PushBack(const int& a, const int& b);
    Factory* Lookup(const int& k) {
        MNode* p = first;
        Factory* r = 0;
        MNode* q = p;
        if (p != &head) {
            do {
                if (q->key == k) break;
                q = q->next;
            } while (q != &head);
            if (q != &head) r = FindOrInsert(k)->val;
        }
        return r;
    }
    MNode* FindOrInsert(const int& k) {
        MNode* p = first;
        if (p != &head) {
            do {
                if (p->key == k) break;
                p = p->next;
            } while (p != &head);
            if (p != &head) return p;
        }
        int dummy;
        return PushBack(k, dummy).n;
    }
};
extern FMap g_factories;

struct LNode {
    Item* data; LNode* next; LNode* prev;
    LNode(Item* d, LNode* n, LNode* p) : data(d), next(n), prev(p) {}
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x18)); }
    static void operator delete(void*, Tag);
    static void operator delete(void*, int);
};

struct Key { int v; Key() : v(0x80000000) {} };

struct MessageBase {
    void Serialize(Stream* s);
};

struct Msg : MessageBase {
    char pad0[0x10];
    bool flag;          // 0x10
    char pad11[7];
    int f18;            // 0x18
    int pad1c[2];
    LNode* first;       // 0x24
    int pad28;
    LNode head;         // 0x2c
    int count;          // 0x38
    void Serialize(Stream* s);
};

// FUNCTION: 00658f00
void Msg::Serialize(Stream* s)
{
    MessageBase::Serialize(s);
    SerB(s, &flag);
    Ser18(s, &f18);
    bool more = true;
    if (s->mode == 2) {
        do {
            Key k;
            s->ReadId(&k.v);
            Factory* f = g_factories.Lookup(k.v);
            Item* it = f->Create(s);
            LNode* tail = head.prev;
            LNode* h = &head;
            LNode* n = new LNode(it, h, tail);
            tail->next = n;
            h->prev = n;
            ++count;
            s->ReadBool(&more);
        } while (more);
    } else {
        LNode* n = first;
        do {
            n->data->Serialize(s);
            n = n->next;
            more = n != &head;
            s->WriteBool(&more);
        } while (more);
    }
}

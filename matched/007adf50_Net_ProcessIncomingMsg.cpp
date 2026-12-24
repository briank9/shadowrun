// STATUS: MATCH
// DOES: [Camera] Switches a character between the views from inside and outside: shows either the first person arms or the whole body to the right user.
// NAME: sr::Biped::ApplyViewMode
struct Type { bool IsAncestorOf(Type* type); };
extern Type* g_slotType;
struct Object {
    unsigned pad0[2];
    Type* type;
    void SetSlot(int slot, int value);
};
struct HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Object* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Object* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline void Snapshot(HandleEntry* p)
{
    volatile HandleEntry* q = p;
    Object* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
}

struct Entity {
    char pad0[0x1c];
    volatile unsigned owner;
    char pad20[0x60 - 0x20];
    unsigned first;
    char pad64[0x790 - 0x64];
    unsigned second;
    char pad794[0xf98 - 0x794];
    int state;
    int incoming;
    int saved;

    int QueryValue();
    void Net_ProcessIncomingMsg();
};

// FUNCTION: 007adf50
void Entity::Net_ProcessIncomingMsg()
{
    if (incoming == 1) {
        if (saved) {
            incoming = saved;
            saved = 0;
            state = 0;
        } else {
            incoming = state;
        }
    }
    Object* a = Resolve(&g_HandleTable[first & 0xffff], first);
    Object* b = Resolve(&g_HandleTable[second & 0xffff], second);
    Object* left = 0;
    Object* right = 0;
    if (a && a->type->IsAncestorOf(g_slotType))
        left = a;
    if (b && b->type->IsAncestorOf(g_slotType))
        right = b;

    if (incoming == 6) {
        saved = state ? state : 4;
        state = 6;
    } else if (state == 6) {
        saved = incoming;
    } else {
        state = incoming;
    }
    static_cast<volatile int&>(incoming) = 0;
    Snapshot(&g_HandleTable[owner & 0xffff]);
    if (state == 5) {
        if (left) left->SetSlot(0xffff, -1);
        if (right) right->SetSlot(0xffff, -1);
    } else if (state == 6) {
        if (left) left->SetSlot(0xffff, -1);
        if (right) right->SetSlot(0xffff, -1);
    } else if (state == 2) {
        if (left) {
            left->SetSlot(0, -1);
            left->SetSlot(0xffff, QueryValue());
        }
        if (right) {
            right->SetSlot(0xffff, -1);
            right->SetSlot(0, QueryValue());
        }
        return;
    } else if (state == 3) {
        if (left) {
            left->SetSlot(0, -1);
            left->SetSlot(0xffff, QueryValue());
        }
        if (right) right->SetSlot(0xffff, -1);
    } else if (state == 4) {
        if (left) left->SetSlot(0, -1);
        if (right) right->SetSlot(0xffff, -1);
    } else {
        return;
    }
}

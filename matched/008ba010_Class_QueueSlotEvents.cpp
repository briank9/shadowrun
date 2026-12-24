// STATUS: MATCH
// DOES: [HUD] Shows a marker in the world to the players of this machine who are not enemies of a team.
// NAME: sr::sitAware::ShowMarkerToTeam
struct Vec4 {
    float x, y, z, w;
    Vec4() : x(0), y(0), z(0), w(0) {}
    static const Vec4& Zero() {
        static const Vec4 zero;
        return zero;
    }
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Handle {
    unsigned h;
    __forceinline Obj* Get() const {
        volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
        Obj* o = q->obj;
        unsigned t = q->tag;
        volatile HandleEntry e;
        e.obj = o;
        unsigned hh = h;
        e.tag = t;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = hh;
        return a == b ? e.obj : 0;
    }
};
struct Obj {
    char pad[0x74];
    Handle target;
    void Queue(int, int, int, int, int, int, const Vec4&, const Vec4&,
               double, double, double, double, int, int);
};
struct ClassInfo { bool IsAncestorOf(ClassInfo*); };
extern ClassInfo* g_class;
struct Entry {
    struct Vtable {
        void* pad[19];
        bool (__thiscall *IsActive)(Entry*);
    }* vt;
    int pad;
    ClassInfo* type;
    char pad2[0x690 - 12];
    Handle owner;
    bool IsExclusive(int);
};
struct List {
    int Count();
    Entry* Get(int);
};
struct Slot { char pad[0x1c]; List list; };
struct Table {
    struct Vtable {
        void* pad[52];
        int (__thiscall *Count)(Table*);
    }* vt;
    Slot* Get(int);
};
extern Table* g_table;

// FUNCTION: 008ba010
void __stdcall Class_QueueSlotEvents(int filter, int a, int b, int c, int d) {
    Table* table = g_table;
    int slots = table->vt->Count(table);
    for (int i = 0; i < slots; ++i) {
        __declspec(align(64)) Slot* slot = table->Get(i);
        if (!slot) continue;
        List* list = &slot->list;
        int count = list->Count();
        for (int j = 0; j < count; ++j) {
            Entry* e = list->Get(j);
            if (!e->vt->IsActive(e) || !e->type->IsAncestorOf(g_class) || e->IsExclusive(filter))
                continue;
            Obj* owner = e->owner.Get();
            if (owner) {
                Obj* target = owner->target.Get();
                target->Queue(0, b, c, a, d, d, Vec4::Zero(), Vec4::Zero(),
                              5.0, 0.0, 5.0, 0.5, 0, 1);
            }
        }
    }
}

// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to guard a place: the place given by its group, unless enemies are around.
// NAME: sr::Bot_Guard::GetDesire
struct Vec3 {
    float x, y, z;
    void set(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    bool Different(const Vec3&);
    static const Vec3& Invalid();
};
struct Entry { bool contains(int); };
struct Table { char pad[0x144]; Entry entries; };
struct Config { char pad[0x1e3]; bool active; };
struct Query { bool check(Vec3*, float); };
struct Test {
    struct Methods {
        void* pad[3];
        bool (__thiscall* test)(Test*, float);
    }* vt;
};
struct Target {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual void vf0A() = 0;
    virtual void vf0B() = 0;
    virtual void vf0C() = 0;
    virtual void vf0D() = 0;
    virtual void vf0E() = 0;
    virtual void vf0F() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf1A() = 0;
    virtual void vf1B() = 0;
    virtual void vf1C() = 0;
    virtual void vf1D() = 0;
    virtual void vf1E() = 0;
    virtual void vf1F() = 0;
    virtual void vf20() = 0;
    virtual void vf21() = 0;
    virtual void vf22() = 0;
    virtual void vf23() = 0;
    virtual void vf24() = 0;
    virtual void vf25() = 0;
    virtual void vf26() = 0;
    virtual void vf27() = 0;
    virtual void vf28() = 0;
    virtual void vf29() = 0;
    virtual void vf2A() = 0;
    virtual void vf2B() = 0;
    virtual void vf2C() = 0;
    virtual void vf2D() = 0;
    virtual void vf2E() = 0;
    virtual void vf2F() = 0;
    virtual void vf30() = 0;
    virtual void vf31() = 0;
    virtual void vf32() = 0;
    virtual void vf33() = 0;
    virtual void vf34() = 0;
    virtual void vf35() = 0;
    virtual void vf36() = 0;
    virtual void vf37() = 0;
    virtual void vf38() = 0;
    virtual void vf39() = 0;
    virtual void vf3A() = 0;
    virtual void vf3B() = 0;
    virtual void vf3C() = 0;
    virtual void vf3D() = 0;
    virtual void vf3E() = 0;
    virtual void vf3F() = 0;
    virtual void vf40() = 0;
    virtual void vf41() = 0;
    virtual void vf42() = 0;
    virtual void vf43() = 0;
    virtual void vf44() = 0;
    virtual void vf45() = 0;
    virtual void vf46() = 0;
    virtual void vf47() = 0;
    virtual void vf48() = 0;
    virtual void vf49() = 0;
    virtual void vf4A() = 0;
    virtual void vf4B() = 0;
    virtual void vf4C() = 0;
    virtual void vf4D() = 0;
    virtual void vf4E() = 0;
    virtual void vf4F() = 0;
    virtual void vf50() = 0;
    virtual void vf51() = 0;
    virtual void vf52() = 0;
    virtual void vf53() = 0;
    virtual void vf54() = 0;
    virtual void vf55() = 0;
    virtual void vf56() = 0;
    virtual void vf57() = 0;
    virtual void vf58() = 0;
    virtual void vf59() = 0;
    virtual void vf5A() = 0;
    virtual void vf5B() = 0;
    virtual void vf5C() = 0;
    virtual void vf5D() = 0;
    virtual void vf5E() = 0;
    virtual void vf5F() = 0;
    virtual void vf60() = 0;
    virtual void vf61() = 0;
    virtual void vf62() = 0;
    virtual void vf63() = 0;
    virtual void vf64() = 0;
    virtual void vf65() = 0;
    virtual void vf66() = 0;
    virtual void vf67() = 0;
    virtual void vf68() = 0;
    virtual void vf69() = 0;
    virtual void vf6A() = 0;
    virtual void vf6B() = 0;
    virtual void vf6C() = 0;
    virtual void vf6D() = 0;
    virtual void vf6E() = 0;
    virtual void vf6F() = 0;
    virtual void vf70() = 0;
    virtual void vf71() = 0;
    virtual void vf72() = 0;
    virtual void vf73() = 0;
    virtual void vf74() = 0;
    virtual void vf75() = 0;
    virtual void vf76() = 0;
    virtual void vf77() = 0;
    virtual void vf78() = 0;
    virtual void vf79() = 0;
    virtual void vf7A() = 0;
    virtual void vf7B() = 0;
    virtual void vf7C() = 0;
    virtual void vf7D() = 0;
    virtual void vf7E() = 0;
    virtual void vf7F() = 0;
    virtual bool active();
    virtual void point(Vec3*, int*, bool*);
    virtual void reserved();
    virtual short* state();
};
struct Handle { Target* get(); Target* lookup(); };
struct Obj {
    struct Methods {
        void* pad[85];
        int (__thiscall* index)(Obj*);
        void* pad2[16];
        Handle* (__thiscall* first)(Obj*);
        Handle* (__thiscall* second)(Obj*);
        void* pad3[43];
        Table* (__thiscall* table)(Obj*, int);
    }* vt;
    char pad[0x2c];
    double time;
    char pad2[0x148];
    Test* test;
    char pad3[0x54];
    Config* config;
    float scale(void*, float, Vec3*);
    Query* query();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
namespace sr {
struct Bot_Guard {
    char pad[0x20];
    unsigned id;
    int pad2[2];
    float weight;
    char pad3[0x1c];
    Vec3 pos;
    char pad4[0xc];
    float last;
    __forceinline float scaled(Obj* obj) {
        float f = weight;
        return obj->scale(this, f, &pos);
    }
    float vf3B();
};

// FUNCTION: 0080c6e0
float Bot_Guard::vf3B() {
    Obj* obj = Resolve(&g_HandleTable[id & 0xffff], id);
    Table* table = obj->vt->table(obj, 1);
    if (obj->config->active) return scaled(obj);
    Target* t = obj->vt->first(obj)->get();
    if (t && t->active()) {
        if (last + 5.0 > (float)obj->time) return 0.0f;
        Vec3 p;
        int index;
        bool valid = false;
        t->point(&p, &index, &valid);
        if (p.Different(Vec3::Invalid())) {
            if (!valid) return 0.0f;
            Query* q = obj->query();
            if (q && q->check(&p, 5.0f)) return 0.0f;
            pos.set(p);
            return weight;
        }
    }
    if (table && table->entries.contains(obj->vt->index(obj))) return 0.0f;
    if (obj->test->vt->test(obj->test, 1.0f)) return 0.0f;
    Target* other = obj->vt->second(obj)->lookup();
    if (other && !*other->state()) return scaled(obj);
    return 0.0f;
}
}

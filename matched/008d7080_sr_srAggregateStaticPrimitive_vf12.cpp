// STATUS: MATCH
// DOES: [Rendering] Puts a group of equal fixed parts of the map into the drawing queue when at least one of them is visible.
// NAME: sr::srAggregateStaticPrimitive::QueueForDrawing
// ebx/ebp whole-fn swap was a use-count tie on q: a redundant reload `if (idx) q = r->q_e0;` (CSEd away) adds one loop use; then src/idx slot order fixed by one struct { src; idx; }
struct Entry;
struct Rec;

struct Ctx {
    void Build(Entry* e, int mat, int a, int b, int c, unsigned short d, unsigned short f,
               unsigned short g, unsigned short h, unsigned char k);
    void Render(Entry* e, int mat, int a, int b, int c, unsigned short d, unsigned short f,
                unsigned short g, unsigned short h, unsigned char k);
};

struct Sub {
    void ComputeEntryPtr(Ctx* key, int** out);
};

struct Table {
    char pad_0[0x20];
    int field_20;
    Sub* FindEntryByKey(Ctx* key, int type);
    int GetSlotValue(Ctx* key);
    int LookupAndInsert(Ctx* key, int type, int** out);
};

struct Obj {
    char pad_0[0x28];
    char flag_28;
    char flag_29;
    bool CheckFlag();
    int ComputeSegmentParam(Ctx* key, Table* table);
};

struct Src {
    Obj* Refresh(Ctx* key, Table* table);
    char RegistryForEach(Ctx* key, Table* table);
};

struct HandleRef {
    Src* Lookup();
};

struct P { char pad_0[4]; int v4; char pad_8[8]; unsigned char b10; };
struct Q { char pad_0[4]; int v4; };

struct Rec {
    char pad_0[0xd0];
    int field_d0;
    char pad_d4[0xc];
    Q* q_e0;
    unsigned short s_e4;
    unsigned short s_e6;
    char pad_e8[2];
    unsigned short s_ea;
    unsigned short s_ec;
    char pad_ee[0xa];
    P** pp_f8;
};

struct Handle {
    int h;
    Rec* Resolve();
};

struct Entry {
    char pad_0[0x60];
    int idx;
    char pad_64[0xc];
};

extern int g_0110128c;
extern int g_01101278;

namespace sr {
struct srAggregateStaticPrimitive {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0a(); virtual void vf0b();
    virtual void vf0c(); virtual void vf0d(); virtual void vf0e(); virtual void vf0f();
    virtual void vf10(); virtual void vf11(); virtual void vf12(Ctx* key, Table* table);
    virtual void vf13(); virtual void vf14();
    virtual void vf15(Ctx* key, Table* table, Src* src, int param);
    char pad_4[0xd0];
    HandleRef ref_d4;
    char pad_d8[0x8];
    Handle* handles_e0;
    int count_e4;
    char pad_e8[0x8];
    Entry* entries_f0;
};

// FUNCTION: 008d7080
void srAggregateStaticPrimitive::vf12(Ctx* key, Table* table)
{
    if (count_e4 == 0)
        return;
    struct { Src* src; int idx; } s;
    s.src = ref_d4.Lookup();
    Src*& src = s.src;
    if (src == 0)
        return;
    Obj* obj = src->Refresh(key, table);
    if (obj == 0)
        return;
    int* flags = 0;
    Sub* sub = table->FindEntryByKey(key, 0x19a);
    if (sub == 0)
        return;
    sub->ComputeEntryPtr(key, &flags);
    int n = count_e4;
    Entry* e = entries_f0;
    for (int i = 0; i < n; i++, e++) {
        if (flags[e->idx] != 0)
            goto found;
    }
    return;
found:
    if (obj->flag_28 || (obj->flag_29 && g_0110128c == 0 && g_01101278 != 0)) {
        int mat = table->GetSlotValue(key);
        if (mat != 0) {
            int* items = 0;
            if (obj->CheckFlag())
                table->LookupAndInsert(key, 0x1a9, &items);
            Entry* e2 = entries_f0;
            Rec* r = 0;
            for (int i = 0; i < count_e4; i++, e2++) {
                int& idx = s.idx;
                idx = e2->idx;
                if (flags[idx] != 0) {
                    r = handles_e0[i].Resolve();
                    P* p = *r->pp_f8;
                    Q* q = r->q_e0;
                    if (idx) q = r->q_e0;
                    if (p != 0) {
                        if (obj->flag_28)
                            key->Build(e2, mat, p->v4, q->v4, r->field_d0, r->s_ea, r->s_ec,
                                       r->s_e6, r->s_e4, p->b10);
                        if ((items && items[idx]) || (!items && table->field_20))
                            key->Render(e2, mat, p->v4, q->v4, r->field_d0, r->s_ea, r->s_ec,
                                        r->s_e6, r->s_e4, p->b10);
                    }
                }
            }
            if (r == 0)
                return;
        }
    }
    if (src->RegistryForEach(key, table)) {
        int v = obj->ComputeSegmentParam(key, table);
        vf15(key, table, src, v);
    }
}
}

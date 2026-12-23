// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NOTE: USE(x) (a barrier in both arms) and Tn(x) (x ? x : x) emit no code; only register choice or order depends on them.
// DOES: [Audio] Fills a table of eight parameter slots from four default entries and up to four overrides (id and value).
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
template<class T> inline T Tn(T x) { return x ? x : x; }
struct ParamKey { int id; int a; int b; };
struct ParamSlot { ParamKey key; int value; };
struct Override { int id; int value; int extra; };
struct SlotTable {
    ParamSlot m_def[4];
    ParamSlot m_extra[4];
};
// FUNCTION: 009c8170
static __declspec(noinline) void BuildSlotTable(const ParamKey* defs, SlotTable* t, const Override* ov)
{
    Tn(t)->m_def[0].key = defs[0];
    t->m_def[0].value = 0;
    t->m_def[1].key = defs[1];
    t->m_def[1].value = 0;
    t->m_def[2].key = defs[2];
    t->m_def[2].value = 0;
    t->m_def[3].key = defs[3];
    t->m_def[3].value = 0;
    for (int q = 0; q < 4; q++) { t->m_extra[q].key.id = -1; t->m_extra[q].key.a = 0; t->m_extra[q].key.b = 0; t->m_extra[q].value = 0; }
    if (Tn(ov)) {
         int* out = &Tn(t->m_extra)->value;
        for (int n = 0; n < 4; n++, ov++) {
            int id = ov->id;
            if (id != -1) {
                for (int i = 0; i < 4; i++) {
                    if (t->m_def[i].key.id == id) {
                        t->m_def[i].value = ov->value;
                        goto next;
                    }
                }
                USE(out) USE(out) out[-3] = Tn(id);
                out[-2] = 0;
                *out = ov->value;
                out += 4;
            }
        next:;
        }
    }
}
void Use(SlotTable*);
void Anchor(const ParamKey* d, const Override* o1, const Override* o2)
{
 SlotTable t[2];
 BuildSlotTable(d+0, &t[0], o1); Use(&t[0]);
}

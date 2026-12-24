// STATUS: MATCH
// DOES: [Characters] Takes all tech and magic, all held essence and the flashlight away from the character.
// NAME: sr::Biped::ReleaseAbilities
struct Range {
    int pad;
    int first;
    int second;
    Range() {}
};
struct AlertMap {
    Range EqualRange(const int& key);    // 0x7d6b90
};
struct AlertHandler {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
    virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void SetAlert(bool on, int x);   // 0xb0
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct World {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
    virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual void Release(Obj* o);   // 0x54
};
extern World* g_world;   // 0x12799ac

extern void* g_heap;     // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct LNode { LNode* next; LNode* prev; void* val; };
struct PtrList {
    int al;
    LNode* head;   // +0x978
    int size;      // +0x97c
    void clear() {
        LNode* p = head->next;
        head->next = head;
        head->prev = head;
        size = 0;
        while (p != head) { LNode* n = p->next; Mem_FreeOrRelease(p, g_heap); p = n; }
    }
};

struct AiAgent {
    char pad_0[0x8b0];
    AlertMap alerts;                     // +0x8b0
    char pad_8b1[0x8c5 - 0x8b1];
    bool alerted;                        // +0x8c5
    char pad_8c6[0x920 - 0x8c6];
    unsigned handle;                     // +0x920
    char pad_924[0x974 - 0x924];
    PtrList list;                        // +0x974
    char pad_980[0x984 - 0x980];
    float f984;                          // +0x984

    AlertHandler* GetHandler(int id);    // 0x7d5e30
    void SetBitAndValue(int id, bool on);// 0x7ab6b0
    void Toggle(int p, bool on);         // 0x7d9270
    void Dispatch(int p, int id);        // 0x7d93c0
    void EraseKey(int p, int id);        // 0x7d94d0
    void ResetState(int p);
};

// FUNCTION: 007d96c0
void AiAgent::ResetState(int p)
{
    Toggle(p, false);
    alerted = false;
    int key = 0xb;
    Range r = alerts.EqualRange(key);
    if (r.first != r.second && !(f984 > 0.05000000074505806)) {
        GetHandler(0xb)->SetAlert(false, 0);
        SetBitAndValue(0xb, false);
    }
    for (int i = 10; i < 20; i++) Dispatch(p, i);
    for (int i = 0; i < 9; i++) EraseKey(p, i);
    for (LNode* n = list.head->next; n != list.head; ) {
        void* v = n->val; n = n->next;
        Mem_FreeOrRelease(v, g_heap);
    }
    list.clear();
    Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (o) g_world->Release(o);
    handle = 0;
}

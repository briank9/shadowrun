// STATUS: MATCH
// DOES: [Magic] Puts a tech or a magic into a quick slot; a tech that is always on takes its share of the essence.
// NAME: Player_AssignQuickSlot
struct Mapping {
    int Get();          // 0x880dc0
};
struct Ent;
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Ent* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Ent {
    Mapping* Find(int code);          // 0x7d5e30
    int Compare(int code);            // 0x7d5fb0
    void SetValue(int v) { typedef void (__thiscall *F)(Ent*, int); ((F*)(*(void***)this))[0x2c4 / 4](this, v); }
};
struct MapV {
    void Notify() { typedef void (__thiscall *F)(MapV*); ((F*)(*(void***)this))[0xc0 / 4](this); }
};

struct Slot {
    int code;    // +0x338
    int alt;     // +0x33c
    int c;       // +0x340
    int value;   // +0x344
};

struct Input {
    char pad_0[0x11c];
    unsigned handle;        // +0x11c
    char pad_120[0x338 - 0x120];
    Slot slots[1];          // +0x338
    void Reset(int slot);              // 0x77e8e0
    void InitPair(int slot, int v);    // 0x77ecd0
    int Classify(int code);            // 0x77bd70
    static bool __stdcall InRange(int code);   // 0x77ead0
    void DispatchCommandCode(int slot, int code);
};

// FUNCTION: 00781f80
void Input::DispatchCommandCode(int slot, int code)
{
    int s1 = slot;
    Ent* l = Resolve(&g_HandleTable[handle & 0xffff], handle);
    Reset(slot);
    if (code >= 10 && code <= 19) {
        if (!l) return;
        Mapping* m = l->Find(code);
        if (!m) return;
        Reset(slot);
        if (code == 0x12) { InitPair(slot, 1); return; }
        int k = Classify(code);
        if (k == 3) {
            if (!InRange(code)) return;
            int v = m->Get();
            slots[s1].value = slots[slot].c;   // dead store, no code: one extra slot use, puts slot in ebx and l in ebp
            slots[slot].value = v;
            l->SetValue(v);
            ((MapV*)m)->Notify();
        } else {
            slots[slot].value = slots[k].value;
        }
        slots[slot].code = code;
        slots[slot].alt = -1;
    } else {
        if (!l) return;
        if (!l->Compare(code)) return;
        Reset(slot);
        slots[slot].code = -1;
        slots[slot].alt = code;
    }
    slots[slot].c = -1;
}

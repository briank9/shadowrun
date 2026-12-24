// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Per-frame update of the spoken lines: speaks those that wait and removes the finished ones.
// NAME: sr::Dialogue::Update
#define _SECURE_SCL 0
#include <vector>

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14();
  virtual void Notify();                           // +0x54
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry& e, const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry* ve = &e;
  ve->obj = o;
  unsigned hh = h;
  ve->tag = t;
  unsigned __int64 a = ve->tag;
  unsigned __int64 b = hh;
  if (a == b) return ve->obj;
  return 0;
}

struct Target {
  char pad_0[0x11c];
  unsigned speaker;
  char pad120[0x280 - 0x120];
  double stamp;                                    // +0x280
  volatile int state;                                       // +0x288
};
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                             // 0x126deec

struct Rec {
  unsigned hA, hB;
  int refs;
  int c, d;
  Rec& operator=(const Rec& o) { hA = o.hA; hB = o.hB; refs = o.refs; c = o.c; d = o.d; return *this; }
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct HandleA { unsigned h; Obj* Get(); };
struct HandleB { unsigned h; Obj* Get(); };
struct WString { wchar_t* text; ~WString(); };
struct Command {
    unsigned target;
    int id, category, arg;
    unsigned definition;
    int code, value;
    HandleA a, b;
    HandleB c, d;
    int flags;
    WString text;
    Command& operator=(const Command&);
};
struct Definition {
    char pad0[0x10];
    int group, code;
    char pad18[0x50 - 0x18];
    int index;
};
struct Table {
    char pad0[0xc];
    std::vector<int> entries;
};
struct Stamp { double time; double end; };

namespace sr {
struct Dialogue {
    char pad0[0xc];
    Table* table;
    char pad10[0x48 - 0x10];
    std::vector<Rec> recs;
    std::vector<Stamp> stamps;
    int pad68;
    char cs[0x18];
    std::vector<Command> commands;
    char pad94[0xa8 - 0x94];
    double times[6][9];

    void Compact(Target*);
    void Dispatch(int, int, Target*, int, Obj*, int, int, Obj*, Obj*, int, Obj*, Obj*, const WString&);
    void DispatchGlobal(int, int, int, int, int, Obj*, Obj*, int, Obj*, Obj*, const WString&);
    void UpdateEntries();
};

// FUNCTION: 008aaff0
void Dialogue::UpdateEntries() {
    struct { HandleEntry target, definition, speaker; } entries;
    EnterCriticalSection(cs);
    for (std::vector<Command>::iterator it = commands.begin(); it != commands.end(); ++it) {
        Target* target = (Target*)Resolve(entries.target, it->target);
        int category = it->category;
        if (!target && category != 5) continue;
        Definition* def = (Definition*)Resolve(entries.definition, it->definition);
        if (!def) continue;
        Obj* speaker = 0;
        if (target) {
            speaker = Resolve(entries.speaker, target->speaker);
        }
        if (!speaker && category != 5) continue;
        if (it->id == -1) continue;
        times[it->category][def->group] = g_clock->now;
        if (target) {
            Compact(target);
            target->stamp = g_clock->now;
            target->state = 0;
        }
        double now = g_clock->now;
        stamps[it->category * table->entries.size() + def->index].time = now;
        if (target)
            Dispatch(it->id, def->code, target, it->arg, speaker, it->code, it->value,
                     it->a.Get(), it->c.Get(), it->flags, it->b.Get(), it->d.Get(), it->text);
        else
            DispatchGlobal(it->id, def->code, it->arg, it->code, it->value,
                           it->a.Get(), it->c.Get(), it->flags, it->b.Get(), it->d.Get(), it->text);
    }
    commands.clear();

    std::vector<Rec>::iterator it = recs.begin();
    while (it != recs.end()) {
        if (!it->refs) {
            Target* target = (Target*)Resolve(entries.speaker, it->hB);
            Obj* obj = Resolve(entries.definition, it->hA);
            if (!target) {
                if (obj) obj->Notify();
                it = recs.erase(it);
            } else if (!obj) {
                target->stamp = g_clock->now;
                target->state = 0;
                it = recs.erase(it);
            } else {
                ++it;
            }
        } else {
            ++it;
        }
    }
    LeaveCriticalSection(cs);
}
}

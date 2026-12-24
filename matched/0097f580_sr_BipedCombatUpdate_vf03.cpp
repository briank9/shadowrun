// STATUS: MATCH
// DOES: [Network] Collects the fighting state of a character, to be sent: weapon in use, shooting and reloading.
// NAME: sr::BipedCombatUpdate::Collect
#include <string.h>
#pragma intrinsic(memset)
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

struct Handle {
    unsigned value;
    Obj* Get();
    Obj* Get2();
};
struct Target {
    bool GetFlag();
    bool HasActiveEffect();
};
struct Slot { Target* Lookup(); };

#define VF(n) virtual void n();
#define V4(n) VF(n##0) VF(n##1) VF(n##2) VF(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)
struct Biped {
    V64(a) V64(b) V16(c) V4(d) V4(e) VF(f) VF(g)
    virtual unsigned char CurSlot();
    char pad4[0x1c-4];
    unsigned handle;
    char pad20[0x354-0x20];
    Handle* h354;
    int pad358;
    Handle* h35c;
    int pad360;
    int index;
    char pad368[0x7fc-0x368];
    Handle* h7fc;
    char pad800[0x984-0x800];
    float ratio;
    bool IsBelowThreshold(Obj* obj);
    bool CheckGate(bool* out);
    bool HasFlagPair();
    bool CheckVisibility(Obj* a, Obj* b, Obj* c, bool distance);
    bool HasPending();
    bool CheckState(Obj* a, Obj* b, bool flag);
    bool GetConditionalValue();
    Slot* GetCur();
};

unsigned Quant_ToBucketIndex(float value, float low, float high, int bits, int flag);

struct Bitstream {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Begin(int a);                         // +0xc
  virtual void End();                                // +0x10
  virtual void Finish();                             // +0x14
  int mode;                                          // +4
  int pad8[3];
  int position;                                      // +0x14
  void SetFlagOne4();                                // 0x65d1c0
  void WriteBits(unsigned* p, int bits);
  void WriteByte(unsigned char* p, int bits);
  void WriteByte(unsigned char value, int bits) { WriteByte(&value, bits); }
  void SetPosition(int p);                           // 0x65dfc0
  void ReadBool(bool* v);                            // 0x65cca0
  void WriteBool(bool* v);                           // 0x65cc60
};
inline void Ser(Bitstream* s, bool* v) { if (s->mode == 2) s->ReadBool(v); else s->WriteBool(v); }

struct Record {
    unsigned bucket;
    unsigned char slot;
    bool skip, gate, gateFlag, pair, visible, pending, state, value, flag, effect;
    Record() {
        skip = false;
        bucket = 0;
        gate = false;
        gateFlag = false;
        pair = false;
        slot = 0;
        visible = false;
        pending = false;
        state = false;
        value = false;
        flag = false;
        effect = false;
    }
    bool Differs(const Record& other) const;
    Record& operator=(const Record& other);
};
struct Context { char pad[0x18]; int index; };
namespace sr {
struct BipedCombatUpdate {
    char pad0[0x70];
    int q[8];
    char pad90[0x198 - 0x90];
    Bitstream bs;
    char pad1b0[0x1d4 - 0x1b0];
    int savedPos;
    char pad1d8[0x272 - 0x1d8];
    bool sent;
    char pad273[5];
    Record last;
    bool latched;
    bool sendRatio[16];
    Biped* GetBiped();
    void vf03(Context* ctx);
};

// FUNCTION: 0097f580
void BipedCombatUpdate::vf03(Context* ctx)
{
    Biped* b = GetBiped();
    Record current;
    current.skip = b->IsBelowThreshold(Resolve(&g_HandleTable[b->handle & 0xffff], b->handle));
    if (!current.skip) {
        float ratio = b->ratio;
        current.bucket = Quant_ToBucketIndex(ratio, 0.0f, 1.0f, 4, 0);
        current.slot = b->CurSlot();
        current.gate = b->CheckGate(&current.gateFlag);
        current.pair = b->HasFlagPair();
        Obj* a = b->h35c[b->index].Get();
        Obj* busy = b->h7fc[b->index].Get();
        Obj* c = b->h354[b->index].Get2();
        current.visible = b->CheckVisibility(a, busy, c, true);
        current.pending = b->HasPending();
        current.state = b->CheckState(a, busy, true);
        current.value = b->GetConditionalValue();
        current.flag = false;
        current.effect = false;
        Slot* slot = b->GetCur();
        if (slot) {
            Target* t = slot->Lookup();
            if (t) {
                current.flag = t->GetFlag();
                current.effect = t->HasActiveEffect();
            }
        }
    }
    if (current.Differs(last) || !sent) {
        last = current;
        bs.SetFlagOne4();
        bs.Begin(0);
        bs.SetPosition(0);
        if (sendRatio[ctx->index]) {
            unsigned bucket = last.bucket;
            bs.WriteBits(&bucket, 4);
        }
        bs.WriteByte(last.slot, 3);
        Ser(&bs, &last.gate);
        if (last.gate) {
            Ser(&bs, &last.gateFlag);
            Ser(&bs, &last.pair);
        } else {
            last.gateFlag = false;
            last.pair = false;
        }
        Ser(&bs, &last.visible);
        if (last.visible) Ser(&bs, &last.pending);
        else last.pending = false;
        Ser(&bs, &last.state);
        Ser(&bs, &last.value);
        Ser(&bs, &last.flag);
        Ser(&bs, &last.effect);
        savedPos = bs.position;
        sent = true;
        bs.End();
        bs.Finish();
        memset(q, 0, sizeof(q));
    }
}
}

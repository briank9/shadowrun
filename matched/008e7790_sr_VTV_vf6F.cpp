// STATUS: 99.3% first notice block: ref-form pin on m->a in MakeNoticeIdFirst fixes the store order; its zero/vtable still use ecx/eax (original ebp, then reloads config). Opaque zero there too swaps ebx/ebp (hit/config) in the whole function
// DOES: [Combat] Applies a hit to a VTV object: subtracts the hit amount from its stored value, clamps it to a minimum and sends messages about the hit to the object and to the source of the hit.
union FU { float f; unsigned u; };
void __stdcall Ordinal_5020(unsigned int, unsigned int, float*);
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);


__forceinline unsigned Enc(unsigned v, unsigned k) { return (~k & v) | (~v & k); }
__forceinline unsigned Bits(float f) { FU c; c.f = f; return c.u; }
__forceinline float Flt(unsigned u) { FU c; c.u = u; return c.f; }

struct SecureFloat {
  unsigned int key;        // +0x00
  bool secure;             // +0x04
  char pad_5[0x7];
  unsigned int blobA;      // +0x0c
  unsigned int blobB;      // +0x10
  unsigned int masked;     // +0x14
  __forceinline float Get() const {
    if (secure) {
      float r;
      Ordinal_5020(blobA, blobB, &r);
      return r;
    }
    return Flt(Enc(key, masked));
  }
  __forceinline float GetMaximum() const {
    if (secure) {
      float r;
      Ordinal_5020(blobA, blobB, &r);
      return r;
    }
    return Flt(Enc(masked, key));
  }
  __forceinline void Set(float f) {
    if (secure) {
      Ordinal_5021(blobA, blobB, Bits(f));
      return;
    }
    masked = Enc(Bits(f), key);
  }
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

struct Msg {
    int pad0, type, a, b;
    unsigned short id;
};
extern Msg* g_msg;                                // 0x1279278
extern void* g_msgTarget;                         // 0x1279268
// Inlined copy of 0x8dbe60 (original store order: type, a, b, id).
__forceinline Msg* MakeNotice(unsigned short id, int a = 0, int b = 0) {
    Msg* m = g_msg;
    m->type = 0x1e;
    m->a = a;
    m->b = b;
    m->id = id;
    return m;
}
// Same message, id stored before a/b; only used at the first site.
__forceinline Msg* MakeNoticeIdFirst(unsigned short id, int a = 0, int b = 0) {
    Msg* m = g_msg;
    m->type = 0x1e;
    m->id = id;
    { int& q = m->a; q = a; }
    m->b = b;
    return m;
}

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Receiver {
    V4(a) V4(b) V4(c) virtual void d0(); virtual void d1();
    virtual void Send(Msg*);
};
struct ReceiverRef { Receiver* Get(); };           // 0x4f1460
struct Target { char pad[0x40]; Vec3 position; };
struct Ref { Target* Get(); };                    // 0x4ce200
struct Tag { int value; };
struct Settings {
    char pad0[0x89];
    bool enabled;
    char pad8a[2];
    bool limit, useThreshold;
    char pad8e[0xa4 - 0x8e];
    float threshold, unused, low;
};
struct Net {
    char pad[0x10d];
    bool enabled;
    bool IsSpecial(void*);                         // 0x71f370
};
extern Net* g_net;
struct Manager {
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V4(g) V4(h)
    virtual void i0(); virtual void i1();
    virtual bool Enabled();
    bool CheckActive(void*);                       // 0x7556d0
};
extern Manager* g_mgr;

namespace sr {
struct VTV;
struct Hit {
    char pad0[0x1c];
    Vec3 direction;
    float amount;
    int type;
    VTV* source;
    char pad34[8];
    int flags;
    bool ignoreLimit;
};
struct Record {
    Vec3 position;
    Tag tag;
    float amount;
    int type, id;
    Record(const Vec3&, const Tag&, float, int, VTV*);    // 0x8c9830
    Record(float, VTV*, int);                           // 0x8daf00
};
Msg* MakeHit(const Record&, int, int);            // 0x8c9dd0
Msg* MakeResponse(const Record&, int, int);       // 0x8dc000
Msg* MakeEvent(const Record&, int, int);          // 0x8dc050
Msg* MakeChange(float, float, int, int);          // 0x8dbe10
Msg* MakeArea(float, const Vec3&, float, int, int, const Tag&, int, int);
void Broadcast(Msg*, void*);
struct Location { char pad[0x24]; Vec3 pos; };

struct VTV {
    V16(a) V16(b) V4(c) V4(d) V4(e)
    virtual void f0(); virtual void f1(); virtual void f2();
    virtual bool AtLimit(Settings*);                     // 0xbc
    V16(g) V4(h) V4(i) virtual void j();
    virtual Location* Locate(Target*);                   // 0x124
    V16(k) V4(l)
    virtual void Refresh();                             // 0x178
    V16(m) V4(n) virtual void o0(); virtual void o1();
    virtual void OnThreshold(VTV*);                      // 0x1d4
    virtual void OnLimit();
    virtual double Minimum(Settings*);
    V16(p)
    virtual void OnHit(Hit*, float);                     // 0x220

    unsigned short id;
    char pad6[0x60 - 6];
    Ref ref;
    char pad61[0x80 - 0x61];
    Tag tag;
    ReceiverRef receiver;
    char pad85[0x284 - 0x85];
    SecureFloat current, maximum;
    char pad2b4[0xc];
    Vec3 direction;
    float amount;
    int flags, type;
    char pad2d8[0x348 - 0x2d8];
    bool halve, notifyOnly;

    float ReadValue();                                   // 0x8dc580
    bool Active(Settings*);                               // 0x8dc880
    bool Below(Settings*);                                // 0x8dc7e0
    int GetIdentifier(Hit*);                              // 0x8e53c0
    void Select(int, int);                                // 0x8e7400
    bool vf6F(Settings*, Hit*);
};

// FUNCTION: 008e7790
bool VTV::vf6F(Settings* config, Hit* hit) {
    float delta = hit->amount;
    VTV* source = hit->source;
    float value = current.Get();
    if (halve) {
        if (delta > value * 0.5) delta = value * 0.5;
        if (value - delta < 1.0) delta = value - 1.0;
    }
    if (!(config->useThreshold && ReadValue() <= config->threshold) &&
        !hit->ignoreLimit && value - delta < config->threshold)
        delta = value - config->threshold;

    if (config->useThreshold && ReadValue() <= config->threshold && !g_mgr->CheckActive(source))
        return false;

    if (!notifyOnly) {
        if (!config->enabled) return false;
        double initial = value;
        if (initial <= Minimum(config))
            return false;
        float before = value;
        if (!g_mgr->Enabled())
            return false;
        direction = hit->direction;
        flags = hit->flags;
        type = hit->type;
        amount = delta;
        Net* net = g_net;
        if (net->enabled || !net->IsSpecial(this) || config->limit) {
            OnHit(hit, delta);
            if (Active(config)) {
                value -= delta;
                float minimum = Minimum(config);
                if (value < minimum) value = minimum;
                current.Set(value);
                int identifier = GetIdentifier(hit);
                if (config->limit && !net->enabled) {
                    float bound = config->threshold + 1.0;
                    if (value < bound) value = bound;
                    current.Set(value);
                }
                if (Below(config)) {
                    Receiver* r = receiver.Get();
                    if (r && source) {
                        r->Send(MakeEvent(Record(delta, source, hit->type), 0, 0));
                        Location* loc = Locate(ref.Get());
                        Broadcast(MakeArea(10.0f, loc->pos, 6.0f, 2, 0, source->tag, 0, 0), g_msgTarget);
                    }
                    OnThreshold(source);
                    Select(identifier, hit->type);
                }
                if (AtLimit(config)) {
                    OnLimit();
                    if (source) {
                        if (Receiver* r = source->receiver.Get())
                            r->Send(MakeNoticeIdFirst(id));
                    }
                }
            } else if (!AtLimit(config)) {
                value -= delta;
                if (config->limit && !net->enabled) {
                    float bound = config->low + 1.0;
                    if (value < bound) value = bound;
                } else {
                    float minimum = Minimum(config);
                    if (value < minimum) value = minimum;
                }
                current.Set(value);
                if (AtLimit(config)) {
                    OnLimit();
                    if (source) {
                        if (Receiver* r = source->receiver.Get()) {
                            // always 0 (r is non-null here); cl folds it late, which puts the zero in ebp
                            int zero = (int)((unsigned)r & (unsigned)-(int)(r == 0));
                            r->Send(MakeNotice(id, zero, zero));
                        }
                    }
                }
            }
        }
        Refresh();
        if (hit->type != 4) {
            Receiver* r = receiver.Get();
            if (r && source) {
                Vec3 position = source->ref.Get()->position;
                if (hit->type == 7)
                    Broadcast(MakeArea(30.0f, position, 6.0f, 3, 0, source->tag, 0, 0), g_msgTarget);
                if (Active(config))
                    r->Send(MakeHit(Record(position, source->tag, delta, hit->type, source), 0, 0));
            }
            if (source) {
                Receiver* other = source->receiver.Get();
                if (other)
                    other->Send(MakeResponse(Record(delta, this, hit->type), 0, 0));
            }
        }
        if (Active(config) && before != value) {
            Receiver* r = receiver.Get();
            if (r) {
                float maxValue = maximum.GetMaximum();
                float oldFraction = (before - config->threshold) / (maxValue - config->threshold);
                float newFraction = (value - config->threshold) / (maxValue - config->threshold);
                r->Send(MakeChange(oldFraction, newFraction, 0, 0));
            }
        }
        return true;
    }

    if (config->useThreshold && ReadValue() <= config->threshold)
        return false;
    if (hit->type != 4) {
        Receiver* r = receiver.Get();
        if (r && source) {
            Vec3 position = source->ref.Get()->position;
            Record rec(position, source->tag, delta, hit->type, source);
            r->Send(MakeHit(rec, 0, 0));
        }
        if (source) {
            Receiver* other = source->receiver.Get();
            if (other) {
                Vec3 position = source->ref.Get()->position;
                Record rec(delta, this, hit->type);
                other->Send(MakeResponse(rec, 0, 0));
            }
        }
    }
    return false;
}
}

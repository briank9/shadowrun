// STATUS: MATCH
// DOES: [Network] The server handles the use of a spell or tech item, on a target or at a place, and starts it.
// NAME: NetHandle_UseMagicOrTech
namespace Netlib {
struct Bitstream {
    int pad_0;
    int mode;                                           // +4
    void ReadBool(bool* b);                             // 0x65cca0
    void WriteBool(bool* b);                            // 0x65cc60
    void ReadNamed(const wchar_t* name, int* v);        // 0x881570
    void ReadBits(unsigned* v, int n);                  // 0x65d610
    void SerBits(int* v, int bits);                     // 0x65da30
    void ReadVecA(void* p);                             // 0x67a370
    void WriteVecA(void* p);                            // 0x67a340
    void ReadVecB(void* p);                             // 0x67a3d0
    void WriteVecB(void* p);                            // 0x67a3a0
};
}
using Netlib::Bitstream;

inline void SerBool(Bitstream* s, bool* b)
{
    if (s->mode == 2) s->ReadBool(b); else s->WriteBool(b);
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    static const Vec3& Max() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }
};

struct Entity;
struct Tech {
    virtual void t00(); virtual void t01(); virtual void t02(); virtual void t03(); virtual void t04(); virtual void t05(); virtual void t06(); virtual void t07(); virtual void t08(); virtual void t09(); virtual void t0a(); virtual void t0b(); virtual void t0c(); virtual void t0d(); virtual void t0e(); virtual void t0f(); virtual void t10(); virtual void t11(); virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual void t18(); virtual void t19(); virtual void t1a(); virtual void t1b(); virtual void t1c(); virtual void t1d(); virtual void t1e(); virtual void t1f(); virtual void t20();
    virtual void Start(Vec3* a, Vec3* b, Vec3* c);      // +0x84
    virtual void Apply(Entity* e);                      // +0x88
};
struct Magic {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03(); virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07(); virtual void m08(); virtual void m09(); virtual void m0a(); virtual void m0b(); virtual void m0c(); virtual void m0d(); virtual void m0e(); virtual void m0f(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m1a(); virtual void m1b(); virtual void m1c(); virtual void m1d(); virtual void m1e(); virtual void m1f(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m2a(); virtual void m2b(); virtual void m2c(); virtual void m2d(); virtual void m2e(); virtual void m2f(); virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36();
    virtual void Start(Vec3* a, Vec3* b, Entity* t, int x);   // +0xdc
    virtual void Apply(Entity* e);                      // +0xe0
};
struct Entity {
    Tech* FindTech(int id);                             // 0x7d5e30
    Magic* FindMagic(int id);                           // 0x7d5fb0
};

struct HandleRef { int h; HandleRef() : h(0) {} Entity* Get(unsigned id); };  // 0x48e550

// FUNCTION: 00722a20
void __cdecl Serialize_ReadTechniqueState(int, int, Bitstream* s, int)
{
    unsigned w1 = 0;
    unsigned w2 = 0;
    Vec3 c(Vec3::Max());
    unsigned w3 = 0;
    bool isTech = false;
    int tech = -1;
    int magic = -1;
    bool started = false;
    bool hasTarget = false;
    int extra = -1;
    Vec3 a, b;
    SerBool(s, &started);
    SerBool(s, &isTech);
    if (isTech) s->ReadNamed(L"tech", &tech);
    else s->ReadNamed(L"magic", &magic);
    s->ReadBits(&w1, 0x10);
    if (started) {
        if (s->mode == 2) s->ReadVecA(&a); else s->WriteVecA(&a);
        if (s->mode == 2) s->ReadVecB(&b); else s->WriteVecB(&b);
        if (isTech) {
            if (s->mode == 2) s->ReadVecA(&c); else s->WriteVecA(&c);
        }
        SerBool(s, &hasTarget);
        if (hasTarget) s->ReadBits(&w3, 0x10);
        s->SerBits(&extra, 0x20);
    } else {
        s->ReadBits(&w2, 0x10);
    }
    HandleRef r1;
    Entity* o = r1.Get(w1);
    if (!o) return;
    if (started) {
        if (isTech) {
            o->FindTech(tech)->Start(&a, &b, &c);
            return;
        }
        Magic* m = o->FindMagic(magic);
        m->Start(&a, &b, hasTarget ? r1.Get(w3) : 0, extra);
        return;
    }
    HandleRef r2;
    Entity* t = r2.Get(w2);
    if (!t) return;
    if (isTech) o->FindTech(tech)->Apply(t);
    else o->FindMagic(magic)->Apply(t);
}

// STATUS: MATCH
// DOES: [Combat] Heals an object, up to its full health.
// NAME: sr::Object::Heal
union FU { float f; unsigned u; };
void __stdcall Ordinal_5020(unsigned int, unsigned int, float*);
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);

struct Target { char pad_0[0x89]; char b89; };
struct Obj2 { char pad_0[0x28]; float f28; };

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

struct sr_VTV;
struct World {
  char pad_0[0x10d];
  char b10d;
  bool Query(void* v);     // 0x71f370
};
extern World* g_world;     // 0x1279074

namespace sr {
struct VTV {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual bool vf71(struct Target* t, struct Obj2* o);
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v7a();
    virtual void v7b();
    virtual void v7c();
    virtual void v7d();
    virtual void v7e();
    virtual void v7f();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void Apply(Obj2* o, float d);   // 0x220
    char pad_4[0x284 - 4];
    SecureFloat val;        // +0x284
    SecureFloat maxv;       // +0x29c
    bool IsActive(Target* t);   // 0x8dc880
};

// FUNCTION: 008dcd10
bool VTV::vf71(Target* t, Obj2* o) {
    if (!t->b89)
        return false;
    float mx = maxv.Get();
    float cur = val.Get();
    if (cur >= mx)
        return false;
    World* w = g_world;
    if (IsActive(t)) {
        if (!w->b10d && g_world->Query(this))
            return true;
        float d = o->f28;
        if (d > mx - cur)
            d = mx - cur;
        Apply(o, -d);
        float nv = cur + d;
        if (nv > mx)
            nv = mx;
        val.Set(nv);
        return true;
    }
    return false;
}
}

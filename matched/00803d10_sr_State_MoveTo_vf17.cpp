// STATUS: MATCH
// DOES: [AI] Clears the place to go to once the character has come close enough.
// NAME: sr::State_MoveTo::OnReachedDestination
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float LengthSq() const { return y * y + x * x + z * z; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};

struct Info { char pad_0[0x24]; Vec3 pos; };
struct Link { char pad_0[0x14c]; float f14c; };
struct Actor {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
  virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
  virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
  virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
  virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
  virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
  virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104();
  virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
  virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
  virtual Info* GetInfo();                      // 0x1cc
  char pad_4[0x1d8 - 4];
  Link* link;                                   // +0x1d8
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* ResolveH2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct State_MoveTo {
  char pad_0[0x20];
  unsigned h;                                   // +0x20
  char pad_24[0x40 - 0x24];
  Vec3 field_40;
  float field_4c;
  void vf17(float dt);
};

// FUNCTION: 00803d10
void State_MoveTo::vf17(float dt)
{
  Actor* act = (Actor*)ResolveH2(&g_HandleTable[h & 0xffff], h);
  Vec3 pos = act->GetInfo()->pos;
  pos.y = pos.y - act->link->f14c;
  Vec3 d = field_40 - pos;
  if (d.LengthSq() < field_4c * field_4c)
    field_40 = Vec3::Max();
}
}

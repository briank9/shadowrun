// STATUS: MATCH
// DOES: [Animation] Plays an animation on the character.
// NAME: sr::Biped::PlayAnimation
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void Dtor_ReleaseMemberAndRefs(void* p);               // 0x4bf3c0

struct Vec {
  int count;
  int reserved;
  void* data;
  int capacity;
  Vec() : count(0), reserved(0), data(0), capacity(0) {}
  ~Vec() {
    void* d = data;
    if (d) {
      eh_vector_destructor_iterator_(d, 0x18, *(int*)((char*)d - 4), Dtor_ReleaseMemberAndRefs);
      Mem_FreeOrRelease((char*)d - 4, g_heap);
    }
  }
};

struct Key { unsigned lo, hi; };
extern Key g_nullKey;                                  // 0x1277b08

struct Node {
  void Stub_Empty();
  bool Sched_EnqueueWithTlsSlot(const Key& k, int a2, void* q, void* r, const Vec& v,
                                float f1, float f2, int a5, int a6);
};

struct Target {
  char pad_0[0x248];
  Vec v248;
};
struct Slot { Target* HandleTable_Lookup(); };

namespace sr {
struct Biped {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97();
  virtual void vf188();
  virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103();
  virtual bool vf1a0();
  virtual Node* vf1a4();
  char pad_4[0x74];
  int f78;
  char pad_7c[0x248 - 0x7c];
  char f248[0x10];
  char f258[0x336 - 0x258];
  unsigned char b336;
  unsigned char b337;
  Slot* Slots_GetCurrentPtr();
  bool vf66(const Key& k, int a2, float f1, float f2, int a5, int a6, bool force, bool stub,
            unsigned char b1, unsigned char b2, int unused);
};

// FUNCTION: 00970c20
bool Biped::vf66(const Key& k, int a2, float f1, float f2, int a5, int a6, bool force, bool stub,
                 unsigned char b1, unsigned char b2, int unused) {
  if (k.lo == g_nullKey.lo && k.hi == g_nullKey.hi && a2 == 0) return true;
  b336 = b1;
  if (f78 != 4) {
    vf188();
    b337 = b2;
  }
  if (vf1a0() || force) {
    Node* n = vf1a4();
    if (n != 0) {
      if (stub) n->Stub_Empty();
      Slot* s = Slots_GetCurrentPtr();
      Target* t;
      if (s != 0 && (t = s->HandleTable_Lookup()) != 0)
        return n->Sched_EnqueueWithTlsSlot(k, a2, f258, f248, t->v248, f1, f2, a5, a6);
      return n->Sched_EnqueueWithTlsSlot(k, a2, f258, f248, Vec(), f1, f2, a5, a6);
    }
  }
  return false;
}
}

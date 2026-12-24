// STATUS: MATCH
// DOES: [HUD] Notes the time of a report that a bot has made.
// NAME: sr::sitAware::NoteCallOut
// NOTE: J_ (x ? x : x) is a no-code knob that keeps the address of the slot value in a register.
// OLD: 75.0% only diff: original stores Slot.value via `lea eax,[eax+ebx+8]; mov [eax],ecx` (ours folds the address into the mov; 2-byte shift after)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline void SetI(int* p, int v) { *p = v; }
__forceinline void SetR(int& p, const int& v) { p = v; }
struct Src {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
  virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
  virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
  virtual void v84();
  virtual unsigned* GetId();   // 0x154
  int value;                   // 0x04
};
struct Slot { double time; int value; int pad; };
struct Entry { int a; Slot* slots; int b; int c; };
struct Vec {
  Entry* first; Entry* last; Entry* end;
  unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
  Entry& operator[](const unsigned& i) { return first[i]; }
};
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;

struct Table {
  char pad_0[0x8c];
  double* times;   // 0x8c
  char pad_90[0xc];
  Vec entries;     // 0x9c
  void UpdateEntryFromQuery(int idx, Src* o);
};

// FUNCTION: 008b9ea0
void Table::UpdateEntryFromQuery(int idx, Src* o) {
  if (idx == 4 || idx == 5)
    idx = 2;
  unsigned id = *o->GetId();
  if (id < entries.size()) {
    double t = g_clock->now;
    entries[*o->GetId()].slots[idx].time = t;
    *J_(&entries[*o->GetId()].slots[idx].value) = o->value;
    double t2 = g_clock->now;
    times[*o->GetId()] = t2;
  }
}

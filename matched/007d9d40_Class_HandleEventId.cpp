// STATUS: MATCH
// DOES: [Magic] The character loses a tech, which also leaves the quick slots of the player.
// NAME: sr::Biped::LoseTech
// NOTE: the volatile read and KEEP_USE only steer the register choice, they emit no code
struct VObj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void Notify();                                  // +0x64
  virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void Set(int a, int b);                         // +0xb0
};
struct Sub { VObj* Get(); };                              // 0x7ab800
struct Node { int pad[4]; Sub s; };
struct Lookup { void* m_map; Node* m_it; Node* m_end; };
struct Map {
  Lookup MakeLookup(const int& key);                      // 0x7d54c0
  Lookup MakeRange(const int& key);                       // 0x7d6b90
};
struct Target { void Clear(int id); };                    // 0x77ce10
struct TargetRef { Target* Get(); };                      // 0x71eac0

struct Outer {
  char pad_0[0x8b0];
  Map m_map;                                              // +0x8b0
  char pad_8b1[0x8c5 - 0x8b1];
  char m_flag;                                            // +0x8c5
  char pad_8c6[0x984 - 0x8c6];
  float m_time;                                           // +0x984
  char pad_988[0xf90 - 0x988];
  TargetRef m_target;                                     // +0xf90

  void Toggle(int a, int b);                              // 0x7d9270
  bool Dispatch(int a, int id);                           // 0x7d93c0
  VObj* CheckRange(int key);                              // 0x7d5e30
  void SetBit(int bit, int v);                            // 0x7ab6b0
  bool HandleEventId(int a, int id);
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
#define K KEEP_USE(i)
#define M KEEP_USE(&m_map)
// FUNCTION: 007d9d40
bool Outer::HandleEventId(int a, int id) {
  Lookup l = m_map.MakeLookup(id);
  if (l.m_it != l.m_end) {
    int i = *(volatile int*)&id;
        switch (i) {
    case 10:
      Toggle(a, 0);
      break;
    case 11: {
      m_flag = 0; M
      id = 11;
      Lookup r = m_map.MakeRange(id);
      if (r.m_it != r.m_end && !(m_time > 0.05f)) {
        CheckRange(11)->Set(0, 0);
        SetBit(11, 0);
      }
      break;
    }
    }
    if (Target* t = m_target.Get()) {  t->Clear(i); }
    l.m_it->s.Get()->Notify();
    M
    return Dispatch(a, i);
  }
  return false;
}

// STATUS: MATCH
// DOES: [Animation] Removes an animation and its clips.
// NAME: FasaAnim::CachableAnim::~CachableAnim
// FasaAnim::CachableAnim destructor. EH unwind map (FuncInfo 0x10588b4): state 0 = base dtor 0x49bbb0,
// state 1 = member array at +0x40 (2 x 200 bytes, element dtor 0x4bc450).
struct AnimBase {
  virtual ~AnimBase();
  int pad_4[(0x40 - 4) / 4];
};
struct AnimSlot {
  ~AnimSlot();
  int d[200 / 4];
};
struct SlotSet {
  AnimSlot slots[2];
  int count;
  void Reset() { count = 0; }
};
struct CacheObj {
  virtual ~CacheObj();
};
namespace FasaAnim {
struct CachableAnim : AnimBase {
  SlotSet set;
  int f1d4;
  CacheObj* f1d8;
  virtual ~CachableAnim();
};

// FUNCTION: 004bc6f0
CachableAnim::~CachableAnim() {
  SlotSet* ps = &set;
  ps->count = 0;
  delete f1d8;
}
}

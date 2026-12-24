// STATUS: MATCH
// DOES: [Animation] Creates an empty animation with room for two clips.
// NAME: FasaAnim::CachableAnim::CachableAnim
// FasaAnim::CachableAnim constructor (sister of the dtor at 004bc6f0). EH: state 0 = base dtor 0x49bbb0;
// member array at +0x40 (2 x 200 bytes) built by the eh vector constructor iterator (ctor 0x4bc6d0, dtor 0x4bc450).
struct AnimBase {
  AnimBase(int a);            // 0049bb60
  virtual ~AnimBase();        // 0049bbb0
  int pad_4[(0x40 - 4) / 4];
};
struct AnimSlot {
  AnimSlot();                 // 004bc6d0
  ~AnimSlot();                // 004bc450
  int d[200 / 4];
};
struct SlotSet {
  AnimSlot slots[2];
  int count;
  int cap;
  SlotSet() : count(0), cap(2) {}
};
struct CacheObj {
  virtual ~CacheObj();
};
namespace FasaAnim {
struct CachableAnim : AnimBase {
  SlotSet set;
  CacheObj* f1d8;
  CachableAnim(int a);
  virtual ~CachableAnim();
};

// FUNCTION: 004bc7c0
CachableAnim::CachableAnim(int a) : AnimBase(a) {
  f1d8 = 0;
}
}

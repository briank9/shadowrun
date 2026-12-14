// STATUS: MATCH
namespace Anim {
struct Base {
  virtual ~Base();
  int field;
};
struct Animation {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void Release();
};
struct AnimMultiHolder : Base {
  Animation* items[5];
  int count;
  virtual ~AnimMultiHolder();
};

// FUNCTION: 004a2a70 ??1AnimMultiHolder@Anim@@UAE@XZ
AnimMultiHolder::~AnimMultiHolder() {
  for (int i = 0; i < count; ++i)
    items[i]->Release();
}
}

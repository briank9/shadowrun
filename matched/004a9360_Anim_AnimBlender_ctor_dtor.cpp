// STATUS: MATCH
// DOES: [Animation] Removes a blender that mixes several animations.
// NAME: Anim::AnimBlender::~AnimBlender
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
struct AnimBlender : Base {
  Animation* items[9];
  int count;
  virtual ~AnimBlender();
};

// FUNCTION: 004a9360 ??1AnimBlender@Anim@@UAE@XZ
AnimBlender::~AnimBlender() {
  for (int i = 0; i < count; ++i)
    items[i]->Release();
}
}

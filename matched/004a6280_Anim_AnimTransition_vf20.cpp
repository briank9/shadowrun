// STATUS: MATCH
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Works out at which point a transition goes over to its next phase.
// NAME: Anim::AnimTransition::ComputeSwitchPoint
float WrapToUnitFraction(float value);
float ClampToRange(float value, float low, float high);
bool IsWithinTolerance(float value, float epsilon);
extern const float g_noPhase;
extern void* g_nodeType;

namespace Anim {
struct AnimNode {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual float GetTime();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual float GetDuration(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d();
  virtual void SetTime(float time);
  char pad_4[0x2d - 4];
  bool looping;
  bool IsType(void* type);
};

struct AnimHolder {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual float GetTime(); virtual void SetTime(float time, bool flag);
  virtual void v10(); virtual void v11();
  virtual float GetSpeed();
};

struct AnimTransition {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void SetNode(AnimNode* node); virtual void v1f();
  virtual void vf20(float dt);
  virtual void SetPhaseB(float phase);
  char pad_4[0x24 - 4];
  int mode;
  char pad_28[0x38 - 0x28];
  AnimHolder* holder;
  int pad_3c;
  AnimNode* from;
  AnimNode* to;
  int pad_48;
  int sync;
  char pad_50[0x6c - 0x50];
  float startPhase;
  float origin;
  int pad_74;
  float endPhase;
  float target;
  float blendStart;
  float blendEnd;
  char pad_88[0x98 - 0x88];
  float threshold;
  void UpdateByMode(AnimNode* node);
};
}

// FUNCTION: 004a6280
void Anim::AnimTransition::vf20(float dt) {
  AnimNode* from_ = from;
  AnimNode* pTo = to;
  AnimHolder* pNode = holder;
  switch (mode) {
  case 3: {
    float rate;
    float t = pNode->GetSpeed();
    if (!IsWithinTolerance(t, 0.0001f))
      rate = dt / t;
    else
      rate = 0.0f;
    rate = WrapToUnitFraction(rate);
    float phase = origin + rate;
    if (phase >= endPhase) {
      pNode->SetTime(endPhase, false);
      mode = 5;
      SetNode(pTo);
      UpdateByMode(pTo);
      vf20(0.0f);
      return;
    }
    pNode->SetTime(phase, false);
    float remaining = blendStart - rate;
    if (remaining <= 0.0) {
      mode = 4;
      SetNode(pTo);
      vf20(0.0f);
    } else {
      threshold = pNode->GetTime() + remaining;
      threshold = WrapToUnitFraction(threshold);
    }
    break;
  }
  case 4:
    threshold = endPhase;
    threshold = WrapToUnitFraction(threshold);
    break;
  case 2:
  case 5: {
    float delta;
    float duration = -1.0f;
    if (mode == 2) {
      duration = pTo->GetDuration();
    } else {
      duration = pNode->GetSpeed();
      if (duration <= 0.0) {
        mode = 6;
        SetPhaseB(0.0f);
        return;
      }
    }
    delta = 0.0f;
    if (duration > 0.0) delta = dt / duration;
    delta = WrapToUnitFraction(delta);
    if (mode == 2) {
      float source = from_->GetTime();
      source = ClampToRange(source, 0.0f, 1.0f);
      if (sync == 1)
        pTo->SetTime(source);
      else if (sync == 2)
        pTo->SetTime(1.0 - source);
      else if (startPhase != g_noPhase)
        pTo->SetTime(WrapToUnitFraction(startPhase + delta));
    } else if (startPhase != g_noPhase) {
      pTo->SetTime(WrapToUnitFraction(startPhase + delta));
    } else {
      pTo->SetTime(pTo->GetTime());
    }
    float left;
    if (mode == 2) left = blendStart - delta;
    else left = blendEnd - delta;
    if (left <= 0.0) {
      SetPhaseB(0.0f);
      return;
    }
    if (mode == 2) {
      if (pTo->GetTime() >= 0.0) {
        threshold = pTo->GetTime() + left;
        if (pTo->looping) threshold = WrapToUnitFraction(threshold);
      } else {
        threshold = from_->GetTime() + left;
        if (from_->IsType(g_nodeType) && from_->looping)
          threshold = WrapToUnitFraction(threshold);
      }
    } else {
      threshold = target;
    }
    break;
  }
  }
}

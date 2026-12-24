// STATUS: MATCH
// STATUS: MATCH
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Returns how far the present cross-fade of a transition has come.
// NAME: Anim::AnimTransition::GetBlendWeight
float ClampToRange(float value, float low, float high);
bool IsWithinTolerance(float value, float epsilon);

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

struct BlendCurve {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual float Map(float);
};

struct AnimTransition {
    char pad[0x24];
    int mode;
    char pad28[0x10];
    AnimHolder* holder;
    BlendCurve* curve;
    AnimNode* from;
    AnimNode* to;
    char pad48[0x38];
    float blendStart;
    float blendEnd;
    float elapsed;
    char pad8c[0xc];
    float threshold;
    float ComputeBlendWeight();
};
}

// FUNCTION: 004a6800
float Anim::AnimTransition::ComputeBlendWeight() {
    AnimNode* pToNode = to;
    AnimHolder* node = holder;
    float time = 0.0f;
    switch (mode) {
    case 1:
        time = 0.0f;
        break;
    case 3:
    case 4:
    case 5:
        time = node->GetTime();
        break;
    case 2:
        time = pToNode->GetTime();
        break;
    }
    float fRemaining = threshold < time ? (1.0 - time) + threshold : threshold - time;
    float result = 1.0f;
    if ((mode == 3 || mode == 2) && !IsWithinTolerance(blendStart, 0.0001f))
        result = (blendStart - fRemaining) / blendStart;
    else if (mode == 5 && !IsWithinTolerance(blendEnd, 0.0001f))
        result = (blendEnd - fRemaining) / blendEnd;
    else if (mode == 4)
        result = time;

    if (mode == 2) {
        AnimNode* pFrom = from;
        if (!pFrom)
            result = 1.0f;
        else {
            float fromPhase = pFrom->GetTime();
            if (time >= 0.0) {
                fRemaining = threshold < time ? (1.0 - time) + threshold : threshold - time;
                if (!IsWithinTolerance(blendStart, 0.0001f))
                    result = (blendStart - fRemaining) / blendStart;
            } else if (fromPhase >= 0.0) {
                fRemaining = threshold < fromPhase ? (1.0 - fromPhase) + threshold : threshold - fromPhase;
                if (!IsWithinTolerance(blendStart, 0.0001f))
                    result = (blendStart - fRemaining) / blendStart;
            } else {
                float progress = elapsed;
                AnimNode* source = from;
                float duration = source->GetDuration();
                if (duration > 0.0)
                    progress = elapsed / duration;
                result = progress / blendStart;
            }
        }
    }
    result = ClampToRange(result, 0.0f, 1.0f);
    if (mode == 3 || mode == 5 || mode == 2) {
        BlendCurve* pCurve = curve;
        if (pCurve)
            result = pCurve->Map(result);
    }
    result = ClampToRange(result, 0.0f, 1.0f);
    return result;
}

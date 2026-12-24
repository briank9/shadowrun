// STATUS: MATCH
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Picks the transition of a speed blender whose exit frame comes next.
// NAME: Anim::AnimLimitedSpeedBlender::PickTransition
// Under VS2005 /Od, local names and scopes control stack-slot order.
float Float_ClampToRange(float, float, float);  // 0x408bb0

struct IChild {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
    virtual float GetValue();   // +0x38
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual float GetDuration(); // +0x48
};
struct Transition {
    char pad[8];
    IChild* anim;
    char padc[0x1d - 0xc];
    bool immediate;
    char pad1e[2];
    int from, to, fadeOut, fadeIn, start;
    int pad34;
    int stop;
};
struct Slot {
    char pad[8];
    IChild* obj;
    char padc[0x1c - 0xc];
    Transition** entries;
    int count;
    int current;
    void SetCurrent(int);       // 0x4ab420
    IChild* GetCurrentItem();   // 0x4ab620
};
namespace Anim {
struct AnimSpeedBlender {
    char pad[8];
    Slot* items[18];
    int cur_50;
};
struct AnimLimitedSpeedBlender : AnimSpeedBlender {
    char pad54[8];
    int target_5c;
    int mode_60;
    float sourceTime, targetTime;
    float transitionStart, transitionStop, transitionEnd;
    float fadeOutTime, fadeInTime;
    bool SelectNearestKeyframe();
};

// FUNCTION: 004abaf0
bool AnimLimitedSpeedBlender::SelectNearestKeyframe()
{
    Slot* srcSlot;
    Slot* dst;
    {
        Slot*& slot = items[cur_50];
        srcSlot = slot;
    }
    {
        Slot*& slot = items[target_5c];
        dst = slot;
    }
    // The return flag remains clear even when an entry is selected.
    bool updated = false;
    float fPos = srcSlot->obj->GetValue();
    float fromDuration = srcSlot->obj->GetDuration();
    int frameIndex = (int)(fPos * fromDuration * 30.0);
    int frames = (int)(fromDuration * 30.0);
    int bestGap = -1;
    int selectedIndex = -1;
    int exitFrame = frameIndex;
    int toIndex = 0;
    int fadeOutCount = 2;
    int fadeInLength = 2;
    int start = 0;
    int stop = -1;
    int k, delta, correction;
    Transition* item;

    // Choose the nearest upcoming transition, wrapping across the end of the clip.
    {
        int count;
        for (k = 0; count = dst->count, k < count; ++k) {
            item = dst->entries[k];
            delta = 0;
            correction = 0;
            if (item->immediate) {
                delta = 0;
            } else if (item->from - frameIndex == -1 || item->from - frameIndex == frames) {
                correction = 1;
                delta = 0;
            } else if (item->from >= frameIndex) {
                delta = item->from - frameIndex;
            } else {
                delta = frames - frameIndex + item->from;
            }
            if (bestGap < 0 || delta < bestGap) {
                bestGap = delta;
                exitFrame = item->from;
                if (delta == 0)
                    exitFrame = frameIndex;
                toIndex = item->to;
                fadeOutCount = item->fadeOut;
                fadeInLength = item->fadeIn;
                start = item->start + correction;
                stop = item->stop;
                selectedIndex = k;
            }
        }
    }
    dst->SetCurrent(selectedIndex);

    sourceTime = (float)exitFrame / 30.0 / fromDuration;
    if (sourceTime < 0.0) sourceTime += 1.0;
    {
        float value = sourceTime;
        sourceTime = Float_ClampToRange(value, 0.0f, 1.0f);
    }

    float toDuration = dst->obj->GetDuration();
    targetTime = (float)toIndex / 30.0 / toDuration;
    if (targetTime < 0.0) targetTime += 1.0;
    {
        float value = targetTime;
        targetTime = Float_ClampToRange(value, 0.0f, 1.0f);
    }

    float blendDuration = dst->GetCurrentItem()->GetDuration();
    transitionStart = (float)start / 30.0 / blendDuration;
    if (transitionStart < 0.0) transitionStart += 1.0;
    {
        float value = transitionStart;
        transitionStart = Float_ClampToRange(value, 0.0f, 1.0f);
    }

    transitionStop = (float)stop / 30.0 / blendDuration;
    if (transitionStop < 0.0) transitionStop += 1.0;
    {
        float value = transitionStop;
        transitionStop = Float_ClampToRange(value, 0.0f, 1.0f);
    }

    fadeOutTime = (float)fadeOutCount / 30.0 / fromDuration;
    {
        float value = fadeOutTime;
        fadeOutTime = Float_ClampToRange(value, 0.0f, 1.0f);
    }

    fadeInTime = (float)fadeInLength / 30.0 / toDuration;
    {
        float value = fadeInTime;
        fadeInTime = Float_ClampToRange(value, 0.0f, 1.0f);
    }

    transitionEnd = transitionStop + (float)fadeInLength / 30.0f / blendDuration;
    {
        float value = transitionEnd;
        transitionEnd = Float_ClampToRange(value, 0.0f, 1.0f);
    }
    return updated;
}
}

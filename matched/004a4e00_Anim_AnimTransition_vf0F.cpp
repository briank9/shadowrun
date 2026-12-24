// STATUS: MATCH
// VS2005 /Od assigns stack slots by local name within each scope.
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Starts a transition and decides whether it cross-fades directly or plays a clip in between.
// NAME: Anim::AnimTransition::Play
float ClampToRange(float, float, float);                   // 0x408bb0
bool IsWithinTolerance(float, float);                      // 0x488590
extern const float g_noPhase;                              // 0xf1d30c
extern void* g_holderType;                                 // 0x1277a28
extern void* g_otherType;                                  // 0x1277a58

namespace Anim {
struct TransitionInfo {
    int id;
    float duration;
    int frame;
    int from, to, blendStart, blendEnd, first, last, middle;
    bool reverse, skip;
};
struct AnimHolder {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void SetTime(float, bool);
    virtual void vf16(); virtual void vf17(); virtual float GetSpeed(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual bool IsActive(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void Refresh();
    virtual bool Configure(TransitionInfo&); virtual void vf29(); virtual void vf30(); virtual void SetRange(float, float);
    bool IsType(void*);                                    // 0x4a1210
    void GetRange(float&, float&);                         // 0x4ae120
    void SetBoundsPair(float, float);                      // 0x4a3900
    void SetField8C90(float, float);                       // 0x4a3830
};
struct AnimNode {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual float GetTime();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void Start();
    virtual void vf16(); virtual void Restart(); virtual void vf18(); virtual void vf19();
    virtual float GetDuration();
    bool IsLooping();                                      // 0x4a3a40
};
struct Controller {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void Begin();
    virtual void Advance();
};
struct AnimState {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf0F();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void SetNode(AnimNode*); virtual void vf31();
    virtual void SetPhaseA(float);
    char pad4[0xe - 4];
    unsigned char finished;
    char padF[0x24 - 0xf];
    int mode;
};
struct AnimTransition : AnimState {
    int sourceId, field2c, targetId, field34;
    AnimHolder* holder;
    int field3c;
    AnimNode *from, *to;
    int fromFrame, sync, toFrame, beginFrame, endFrame;
    int firstFrame, lastFrame, middleFrame;
    float fromPhase, toPhase, origin, middle, endPhase, target;
    float blendStart, blendEnd, elapsed;
    int speedMode;
    Controller* control;
    AnimTransition* linked;
    float threshold, field9c;
    int id;
    bool skipConfig, flagA5, skipFrom, keepFrames, refresh, restartFrom;
    AnimNode* GetRoot();                                   // 0x4a45e0
    void UpdateByMode(AnimNode*);                          // 0x4a4080
    void vf0F();
};
}

// FUNCTION: 004a4e00
void Anim::AnimTransition::vf0F()
{
    AnimState::vf0F();
    AnimNode* targetNode = to;
    AnimHolder* callback = holder;
    finished = 0;
    field9c = 0.0f;
    threshold = 0.0f;
    AnimNode* fromNode = from;
    AnimTransition* link = linked;
    AnimHolder* secondary = 0;  // The original keeps the range-copy branch even with this null holder.
    Controller* controlNode = 0;
    bool returning = false;
    float timeScale = 0.0f;
    float ratio = 0.0f;
    if (fromNode && !link) {
        if (!fromNode->IsLooping()) fromNode->Start();
        timeScale = fromNode->GetDuration();
        ratio = fromNode->GetTime();
        controlNode = control;
        controlNode->Begin();
        if (speedMode >= 1) controlNode->Advance();
    } else if (link) {
        if (link->mode == 0) link->vf0F();
        AnimNode* root = link->GetRoot();
        if (root) {
            timeScale = root->GetDuration();
            ratio = root->GetTime();
        }
        if (link->targetId == sourceId && link->sourceId == targetId)
            returning = true;
    }
    if (timeScale <= 0.0) timeScale = 1.0f;
    bool configuredByHolder = false;
    if (!skipConfig) {
        float holderSpeed;
        AnimHolder *sourceCallback, *primaryHolder, *alternateHolder;
        float minTime, maxTime;
        float destLength = targetNode->GetDuration();
        if (destLength <= 0.0) destLength = 1.0f;
        TransitionInfo config;
        config.skip = skipFrom;
        config.id = id;
        config.reverse = returning;
        config.duration = timeScale;
        config.frame = (int)(ratio * timeScale * 30.0);
        config.from = fromFrame;
        config.to = toFrame;
        config.blendStart = beginFrame;
        config.blendEnd = endFrame;
        config.first = firstFrame;
        config.middle = middleFrame;
        config.last = lastFrame;

        blendStart = (float)config.blendStart / 30.0 / timeScale;
        {
            float unclamped = blendStart;
            blendStart = ClampToRange(unclamped, 0.0f, 1.0f);
        }
        blendEnd = (float)config.blendEnd / 30.0 / destLength;
        {
            float unclamped = blendEnd;
            blendEnd = ClampToRange(unclamped, 0.0f, 1.0f);
        }
        if (callback) {
            configuredByHolder = callback->Configure(config);
            if (keepFrames && link) {
                config.skip = skipFrom;
                config.from = fromFrame;
                config.to = toFrame;
                config.blendStart = beginFrame;
                config.blendEnd = endFrame;
                config.first = firstFrame;
                config.middle = middleFrame;
                config.last = lastFrame;
            }
            holderSpeed = callback->GetSpeed();
            if (callback->IsType(g_holderType)) {
                sourceCallback = callback;
                if (secondary && IsWithinTolerance(holderSpeed, 0.0001f)) {
                    sourceCallback->GetRange(minTime, maxTime);
                    if (secondary->IsType(g_holderType)) {
                        primaryHolder = secondary;
                        primaryHolder->SetBoundsPair(minTime, maxTime);
                    } else if (secondary->IsType(g_otherType)) {
                        alternateHolder = secondary;
                        alternateHolder->SetField8C90(minTime, maxTime);
                    }
                }
            }
            callback->SetTime(0.0f, false);
            blendStart = (float)config.blendStart / 30.0 / timeScale;
            {
                float unclamped = blendStart;
                blendStart = ClampToRange(unclamped, 0.0f, 1.0f);
            }
            blendEnd = (float)config.blendEnd / 30.0 / destLength;
            {
                float unclamped = blendEnd;
                blendEnd = ClampToRange(unclamped, 0.0f, 1.0f);
            }
            if (refresh) callback->Refresh();
            if (!IsWithinTolerance(holderSpeed, 0.0001f)) {
                blendStart = (float)config.blendStart / 30.0 / holderSpeed;
                {
                    float unclamped = blendStart;
                    blendStart = ClampToRange(unclamped, 0.0f, 1.0f);
                }
                blendEnd = (float)config.blendEnd / 30.0 / holderSpeed;
                {
                    float unclamped = blendEnd;
                    blendEnd = ClampToRange(unclamped, 0.0f, 1.0f);
                }
                origin = (float)config.first / 30.0 / holderSpeed;
                middle = (float)config.middle / 30.0 / holderSpeed;
                endPhase = (float)config.last / 30.0 / holderSpeed;
                if (origin < 0.0) origin = origin + 1.0;
                {
                    float unclamped = origin;
                    origin = ClampToRange(unclamped, 0.0f, 1.0f);
                }
                if (endPhase < 0.0) endPhase = endPhase + 1.0;
                {
                    float unclamped = endPhase;
                    float minValue = origin;
                    endPhase = ClampToRange(unclamped, minValue, 1.0f);
                }
                if (middle < 0.0) middle = endPhase + 1.0;
                {
                    float unclamped = middle;
                    float minValue = origin;
                    float maxPhase = endPhase;
                    middle = ClampToRange(unclamped, minValue, maxPhase);
                }
                target = endPhase + (float)config.blendEnd / 30.0f / holderSpeed;
                {
                    float unclamped = target;
                    target = ClampToRange(unclamped, 0.0f, 1.0f);
                }
                callback->SetRange(origin, target);
            }
        }
        if (!config.skip) {
            fromPhase = (float)config.from / 30.0 / timeScale;
            if (fromPhase < 0.0) fromPhase = fromPhase + 1.0;
            {
                float unclamped = fromPhase;
                fromPhase = ClampToRange(unclamped, 0.0f, 1.0f);
            }
        } else {
            fromPhase = g_noPhase;
        }
        toPhase = (float)config.to / 30.0 / destLength;
        if (toPhase < 0.0) toPhase = toPhase + 1.0;
        {
            float unclamped = toPhase;
            toPhase = ClampToRange(unclamped, 0.0f, 1.0f);
        }
    }

    bool triggered = false;
    if (linked) triggered = true;
    else if (fromPhase == g_noPhase) triggered = true;
    else if (ratio >= fromPhase && !configuredByHolder) triggered = true;
    if (fromNode && triggered) {
        if (restartFrom) fromNode->Restart();
        if (!callback || IsWithinTolerance(callback->GetSpeed(), 0.0001f)) {
            mode = 2;
            elapsed = 0.0f;
            UpdateByMode(targetNode);
        } else if (callback->IsActive()) {
            mode = 3;
        } else {
            mode = 2;
            elapsed = 0.0f;
            UpdateByMode(targetNode);
        }
        SetPhaseA(0.0f);
    } else if (fromNode) {
        threshold = fromPhase;
        if (threshold > 1.0) threshold = threshold - 1.0;
        mode = 1;
    } else {
        callback->SetTime(origin, false);
        mode = 4;
        SetPhaseA(0.0f);
        SetNode(targetNode);
    }
}

// STATUS: MATCH
// DOES: [AI] Updates how well the owner knows of a threat: whether it is seen, how sure that is and when it is forgotten.
// NAME: gaia::Threat::UpdateAwareness
extern "C" void _ReadBarrier();
#pragma intrinsic(_ReadBarrier)

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                  // 0x11e8cf0

template<class T>
__forceinline T* Resolve(const unsigned& h) {
    HandleEntry* p = &g_HandleTable[h & 0xffff];
    volatile HandleEntry* q = p;
    void* obj = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned hh = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

struct TeamId {
    unsigned value;
    int Relation(const TeamId&);                     // 0x4ea140
    bool Check(const TeamId&);                       // 0x4e9f30
};
struct ActorData {
    char pad[0x16b];
    bool special;
};
struct Sensor {
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual bool TestTime(float);
    virtual void vf4(); virtual void vf5();
    virtual bool TestId(unsigned short);
};
#pragma pack(push, 4)
struct Actor {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63();
    virtual void vf64(); virtual void vf65(); virtual void vf66(); virtual void vf67();
    virtual void vf68(); virtual void vf69(); virtual void vf70(); virtual void vf71();
    virtual void vf72(); virtual void vf73(); virtual void vf74(); virtual void vf75();
    virtual void vf76(); virtual void vf77(); virtual void vf78(); virtual void vf79();
    virtual void vf80(); virtual void vf81(); virtual void vf82(); virtual void vf83();
    virtual void vf84();
    virtual const TeamId& GetId();
    char pad04[0x28 - 4];
    double stamp, time;
    char pad38[0x180 - 0x38];
    Sensor* sensor;
    char pad184[0x1d8 - 0x184];
    ActorData* data;
    char pad1dc[0xc];
    float range;
    float RangeSquared() const { return float(double(range) * range); }
    float GetElapsed();                              // 0x5c6d70
};
struct Target {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38();
    virtual bool IsDead();
};
struct TargetHandle {
    unsigned h;
    Target* Get();                                   // 0x5ceaa0
};
struct Matrix {
    float m[12];
    Matrix& operator=(const Matrix&);                // 0x514b80
};
struct Sample {
    float position[3], distanceSq;
    char pad10[0x90 - 0x10];
    Sample& operator=(const Sample&);                // 0x5d0a40
};

extern const double kThreshold;   // 0xf2dd88 (double(0.8f))

namespace gaia {
struct Threat {
    virtual void Reset();
    virtual int vf01(int);
    virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8();
    virtual bool Check();
    char pad04[0x14 - 4];
    unsigned owner;
    TargetHandle target;
    char pad1c[0x80 - 0x1c];
    Matrix currentA, previousA, currentB, previousB;
    TeamId ownerId, targetId;
    bool forced, active;
    char pad14a[0x16c - 0x14a];
    unsigned short id, unused16e;
    Sample sample, previous;
    char pad290[0x441 - 0x290];
    bool pending, seen;
    char pad443;
    bool heard;
    char pad445;
    bool useSource;
    char pad447[0x450 - 0x447];
    int slot, unused;
    float delay, pad45c, confidence, previousConfidence;
    int state, mode;
    char pad470[8];
    double lastSeen, duration;
    char pad488[8];
    bool tracking, disabled, keep;
    char pad493[2];
    bool stale;
    char pad496[0x4a0 - 0x496];
    double lastCheck;
    char pad4a8[8];
    int count;
    int pad4b4;
    double start, timeout;
    char pad4c8[4];
    bool timed;
    char pad4cd;
    bool high;
    Sample* Current();                                // 0x5bd860
    __forceinline bool Sensed() const { return seen || heard; }
    void SetFlag(bool);                               // 0x5cefd0
    __forceinline void Snapshot() {
        previousB = currentB;
        previousA = currentA;
        previous = sample;
    }
};

#pragma pack(pop)

// FUNCTION: 005d0ec0
int Threat::vf01(int) {
    Actor* actor = Resolve<Actor>(owner);
    if (!Resolve<Target>(target.h)) {
        if (forced) {
            state = 14;
            mode = 0;
            return 2;
        }
    } else if (target.Get()->IsDead()) {
        state = 14;
        mode = 0;
        return 2;
    }

    if (timed && actor->time - start > timeout && stale)
        return 2;

    if (disabled) {
        state = 12;
    } else if (useSource) {
        if (targetId.Check(actor->GetId()) && seen) {
            mode = 4;
            if (actor->data->special) {
                state = 5;
                return 1;
            }
            mode = 4;
            state = 1;
            return 0;
        }
        state = 12;
        return 1;
    } else if (mode == 6) {
        if (Current()->distanceSq < 9.0f)
            state = 0;
        else
            state = 1;
        confidence = 1.0f;
        Snapshot();
        return 0;
    } else if (Check()) {
        if (seen) {
            SetFlag(true);
            delay = -1.0f;
        }
        if (delay <= 0.0f)
            SetFlag(true);
        if (stale && actor->time - 5.0 > lastCheck) {
            state = 14;
            return 2;
        }
        mode = 5;
        if (count >= 3)
            state = 6;
        else if (ownerId.Relation(targetId) == 1)
            state = 7;
        else if (ownerId.Relation(targetId) == 0)
            state = 8;
        else {
            state = 14;
            return 2;
        }
    } else if (!forced) {
        if (seen && stale) {
            state = 14;
            return 2;
        }
        mode = 5;
        if (count >= 3)
            state = 6;
        else if (ownerId.Relation(targetId) == 1)
            state = 7;
        else if (ownerId.Relation(targetId) == 0)
            state = 8;
        else {
            state = 14;
            return 2;
        }
    } else if (ownerId.Relation(targetId) == 1) {
        if (!active)
            state = 3;
        else if (!tracking) {
            if (Current()->distanceSq < 100.0)
                state = 3;
            else if (Current()->distanceSq < 2500.0f)
                state = 4;
            else
                state = 5;
        } else if (confidence > kThreshold ||
                   double(sample.distanceSq) < actor->RangeSquared() ||
                   (actor->sensor->TestId(id) && actor->sensor->TestTime(2.0f))) {
            state = 0;
        } else if (confidence >= 0.5f && actor->time - lastSeen < 2.0) {
            state = 1;
        } else {
            state = 2;
        }
    } else {
        state = ownerId.Relation(targetId) == 0 ? 12 : 9;
    }

    if (confidence <= 0.7)
        high = false;
    if (slot != -1 && !tracking && !Sensed() && delay <= 0.0f &&
        forced && ownerId.Relation(targetId) != 2)
        return 1;

    bool update = Sensed() || confidence >= kThreshold;
    if (update) {
        if (forced) {
            if (!Sensed()) {
                confidence = float(1.0 - float(actor->time - lastSeen) / 10.0);
            } else {
                confidence = 1.0f;
                lastSeen = float(actor->time);
                duration += actor->GetElapsed();
                pending = false;
            }
            Snapshot();
            return 0;
        }
    } else if (forced && !useSource) {
        // Reload confidence on the decay path, as in the original.
        _ReadBarrier();
        if (confidence == 1.0f)
            stale = false;
        confidence = float(1.0 - float(actor->time - lastSeen) / 10.0);
        if (confidence < 0.0f || (confidence < kThreshold && stale == true)) {
            confidence = 0.0f;
            stale = false;
        }
        duration = 0.0;
        previousConfidence = confidence;
        if (confidence > 0.75f)
            pending = false;
        if (ownerId.Relation(targetId) == 2)
            return 0;
        if (!keep && delay <= 0.0f)
            return 1;
        if (confidence > 0.0f || delay > 0.0f)
            return 0;
        return 1;
    }

    if (!target.Get() && !Check() && (stale || seen) && !(delay > 0.0f))
        return 2;
    return 0;
}
}

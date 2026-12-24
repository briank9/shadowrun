// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Per-frame update of a cut scene script: starts it when its conditions hold and runs each action when its time has come.
// NAME: gaia::CinemaTrigger::Update
#define _SECURE_SCL 0
#include <vector>

struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void Start();   // 0x10
    virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49();
    virtual void Fire();    // 0xc8
    virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual bool IsReady(); // 0xdc
    char pad_4[0x48];
    float time;             // 0x4c
    float Time() const { return time; }
};

struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
extern float g_randScale;
int Rand_NextWord();

struct Timer {
    void CopyStampIfDirty();
    void InitTimestamped();
    float Remaining();
};

namespace Adept {
struct AIInterface {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void Fire4();   // 0x10
    virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53();
    virtual void Reset();   // 0xd8
    bool vf32();
};
}

namespace gaia {
struct CinemaTrigger : Adept::AIInterface {
    char pad_4[0x21];
    bool started;       // 0x25
    bool changed;       // 0x26
    char pad_27[0x9];
    bool active;        // 0x30
    char pad_31[3];
    float minDelay;     // 0x34
    float maxDelay;     // 0x38
    char pad_3c[0x24];
    double nextTime;    // 0x60
    bool needReset;     // 0x68
    char pad_69;
    bool forceStart;    // 0x6a
    bool once;          // 0x6b
    char pad_6c[0xc];
    std::vector<Target*> fired;   // 0x78
    std::vector<Target*> vec1;    // 0x88
    std::vector<Target*> vec2;    // 0x98
    std::vector<Target*> vec3;    // 0xa8
    std::vector<Target*>::iterator cur;               // 0xb8
    char pad_bc[4];
    Timer timer;                  // 0xc0
    bool vf32();
};

// FUNCTION: 005b4230
bool CinemaTrigger::vf32()
{
    Adept::AIInterface::vf32();
    if (needReset)
        Reset();
    fired.clear();
    changed = false;
    if (!active)
        return true;
    if (nextTime > 0.0 && nextTime <= g_clock->now)
        Fire4();
    if (!started) {
        for (std::vector<Target*>::iterator it = vec1.begin(); it != vec1.end(); ++it)
            (*it)->Fire();
        bool ready = true;
        for (std::vector<Target*>::iterator it = vec2.begin(); it != vec2.end(); ++it)
            ready &= (*it)->IsReady();
        if (ready && !started) {
            for (std::vector<Target*>::iterator it = vec3.begin(); it != vec3.end(); ++it)
                (*it)->Start();
            started = true;
            changed = true;
        }
    }
    if (forceStart) {
        started = true;
        changed = true;
        forceStart = false;
    }
    if (changed) {
        timer.CopyStampIfDirty();
        timer.InitTimestamped();
        cur = vec3.begin();
    }
    if (started) {
        while ((*cur)->Time() < timer.Remaining()) {
            fired.push_back(*cur);
            (*cur)->Fire();
            ++cur;
            if (cur == vec3.end())
                break;
        }
        if (cur == vec3.end()) {
            double now = g_clock->now;
            float u = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
            nextTime = (maxDelay - minDelay) * u + minDelay + now;
            started = false;
            if (once)
                active = false;
        }
    }
    return true;
}
}

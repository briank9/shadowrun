// STATUS: 91.2% same instructions but the first frame number (eax, then copied) and one or/fadd order; the original has it in ebx at once
// NOTE: the const reference fr to the floor result and the separate first frame number n0 emit no code; they steer the inlined floor and a register.
// DOES: [Animation] Advances one animation track in pose steps: finds the key frame for the current time, moves to the next listed frame when it is reached, and builds the pose for it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
extern const float zdum;
extern const float g_one;                            // 0xf1b18c
extern bool g_stepAlways;                            // 0x1277b5c
struct Pose;
struct Params;
struct Clip {
    char pad0[8];
    int* frames;                                     // +0x08
    int frameCount;                                  // +0x0c
    __forceinline int Find(unsigned frame, int current) const {
        int r = -1;
        if (current >= 0) r = current + 1;
        else if (frame > (unsigned)frames[frameCount - 1]) r = 0;
        else for (int i = 0; i < frameCount; ++i) {
            unsigned prev = i == 0 ? -1 : frames[i - 1];
            if (frame > prev && frame <= (unsigned)frames[i]) { r = i; break; }
        }
        return r;
    }
};
struct Track { Clip* clip; Params* params; };
__forceinline float Select(float a, float b, float c) { return a >= g_one ? b : c; }
inline float w_floor(float x) { return floorf(x); }
inline float w_floor2(const float& x) { return floorf(x); }
template<class T> __forceinline T Min(T a, T b) { if (a > b) a = b; return a; }
__forceinline unsigned ToUInt(float x) { return (unsigned)x; }
__forceinline unsigned NextFrame(const float& f) { return (unsigned)(float)(f + 1.0); }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline unsigned MinR(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
__forceinline unsigned MinI(unsigned a, unsigned b) { unsigned r = a; if (a > b) r = b; return r; }
struct Playback {
    float interval;                                  // +0x40
    float frequency;                                 // +0x44
    int frameCount;                                  // +0x48
    __forceinline unsigned Clamp(unsigned n) const { unsigned r = n; if (n > (unsigned)(frameCount - 1)) r = frameCount - 1; return r; }
};
struct Animator {
    Track tracks[2];
    int numTracks;
    unsigned pad14;
    float previous[2];                               // +0x18
    char pad20[8];
    int explicitFrame;
    float time;                                      // +0x2c
    float rate;                                      // +0x30
    float scale;
    float pad38;
    float duration;                                  // +0x3c
    Playback play;
    int cursor;                                      // +0x4c
    Pose* SampleFrame(Pose* out, Pose* tmp, unsigned frame, int index, bool apply, bool events, unsigned last); // 0x4c5c20
    Pose* Sample(Pose* out, Pose* tmp, int index, bool apply, unsigned flags);                                  // 0x4c7090
    __forceinline int Search(const Clip* c, unsigned frame) const { return c->Find(frame, cursor); }
    Pose* SampleSteps(Pose* out, Pose* tmp, int index, bool apply);
};

// FUNCTION: 004c8f80
Pose* Animator::SampleSteps(Pose* out, Pose* tmp, int index, bool apply)
{
    Clip* clip = tracks[index].clip;
    float current = Select(rate, duration - time, time);
    float maximum = (float)play.frameCount * play.interval;
    if (current > maximum) current = maximum;
    float hz = play.frequency; float f = floorf(hz * current); const float& fr = f;
    unsigned n0 = (unsigned)(float)(fr + 1.0); unsigned last = play.frameCount - 1; unsigned frame = n0; if (n0 > last) frame = last;
    int selected = -1;
    if (!(rate > 0.0f)) {
        int next = clip->Find(frame, cursor);
        if (cursor < 0 && g_stepAlways) {
            cursor = next;
            selected = clip->frames[cursor];
        } else if (next < clip->frameCount) {
            if ((cursor != 0 || frame <= (unsigned)clip->frames[clip->frameCount - 1]) && frame >= (unsigned)clip->frames[next]) {
                cursor = next;
                selected = clip->frames[cursor];
            }
        } else if (next == clip->frameCount) { if (frame >= (unsigned)clip->frames[0] && frame < (unsigned)clip->frames[cursor - 1]) {
            cursor = 0;
            selected = clip->frames[cursor];
        } }
    }
    if (g_stepAlways) {
        int key = clip->frames[cursor]; unsigned prev = Min((unsigned)w_floor2((float)(previous[index] * hz)), last); previous[index] = (float)key * play.interval;
        return SampleFrame(out, tmp, key, index, apply, true, prev);
    }
    if (selected >= 0) {
        unsigned prev = (unsigned)w_floor2((float)(previous[index] * hz)); if (prev > last) prev = last; previous[index] = (float)selected * play.interval;
        time = Select(rate, duration - previous[index], previous[index]);
        return SampleFrame(out, tmp, selected, index, apply, true, prev);
    }
    return Sample(out, tmp, index, apply, 0);
}

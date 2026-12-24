// STATUS: MATCH
// FILLER: no-code knobs, not from the original: Q(fs) (a compiler barrier in both branches of a test) raises the frame list in the register order, J_() (x ? x : x) on fr and fc and the locals fc, iv, n and fr steer loads and scheduling; the clamp and loop are plain.
// DOES: [Animation] Advances one animation track in pose steps: finds the key frame for the current time, moves to the next listed frame when it is reached, and builds the pose for it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define Q(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
extern const float zdum;
extern const float g_one;                            // 0xf1b18c
extern bool g_stepAlways;                            // 0x1277b5c
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Pose;
struct Params;
struct Clip {
    char pad0[8];
    int* frames;                                     // +0x08
    int frameCount;                                  // +0x0c
    __forceinline int Find(unsigned frame, int current) const {
        int r = -1;
        if (current >= 0) r = current + 1;
        else { int n = frameCount; int* fs = frames;  if (frame > (unsigned)fs[n - 1]) { r = 0; Q(fs) } // FILLER: see the header
        else { int i = 0; if (n > 0) do {
            unsigned prev = i == 0 ? -1 : fs[i - 1]; 
            if (frame > prev && frame <= (unsigned)fs[i]) { r = i;  break; }
        } while (++i < frameCount);  } }
        return r;
    }
};
struct Track { Clip* clip; Params* params; };
__forceinline float Select(float a, float b, float c) { return a >= g_one ? b : c; }
inline float w_floor2(const float& x) { return floorf(x); }
template<class T> __forceinline T Min(T a, T b) { if (a > b) a = b; return a; }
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
    int fc = play.frameCount; float iv = play.interval; float maximum = (float)fc * iv;
    if (current > maximum) current = maximum;
    float hz = play.frequency; float f = floorf(hz * current); const float& fr = f;
    unsigned frame = (unsigned)(float)(J_(fr) + 1.0); unsigned last = J_(fc) - 1; if (frame > last) frame = last; // FILLER: see the header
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
        int key = clip->frames[cursor]; unsigned prev = Min((unsigned)w_floor2((float)(previous[index] * hz)), last); previous[index] = (float)key * iv;
        return SampleFrame(out, tmp, key, index, apply, true, prev);
    }
    if (selected >= 0) {
        unsigned prev = (unsigned)w_floor2((float)(previous[index] * hz)); if (prev > last) prev = last; previous[index] = (float)selected * iv;
        time = Select(rate, duration - previous[index], previous[index]);
        return SampleFrame(out, tmp, selected, index, apply, true, prev);
    }
    return Sample(out, tmp, index, apply, 0);
}

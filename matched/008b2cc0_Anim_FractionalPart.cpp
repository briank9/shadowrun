// STATUS: MATCH
// DOES: [Camera] Returns which part of its length a camera path has passed; the time starts again after the end, and a time before the end counts as 0.
#include <math.h>
struct Timer {
    char pad[0x2c];
    float time;
    char gap[12];
    float period;
    float fraction() const;
};

// FUNCTION: 008b2cc0
float Timer::fraction() const {
    float d = period;
    float t = time;
    float wrapped = t >= d ? fmodf(t, d) : 0.0f;
    float ratio = wrapped / d;
    return ratio - (int)ratio;
}

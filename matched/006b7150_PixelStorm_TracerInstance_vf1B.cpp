// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Particles] Starts a running tracer.
// NAME: PixelStorm::TracerInstance::Start
#include <string.h>
namespace PixelStorm {
extern int Rand_NextWord();
extern float scale;
struct Source {
    char reserved[0x18];
    const void* data;
};
struct TracerInstance {
    char reserved[0x120];
    float values[16];
    unsigned flags;
    float age, random;
    void vf1B(Source*);
};

// FUNCTION: 006b7150
void TracerInstance::vf1B(Source* input) {
    memcpy_s(values, sizeof(values), input->data, sizeof(values));
    random = static_cast<float>(Rand_NextWord() & 0xffffff) * scale;
    values[0] = 0.0f;
    age = 0.0f;
}
}

// STATUS: MATCH
// DOES: [Effects] Lets the marks on the screen that show from where the player was hit fade away.
// NAME: DirectionalHits_Update
extern "C" void _ReadBarrier();
#pragma intrinsic(_ReadBarrier)
struct Channel {
    float weight;
    char pad04[12];
    float fullWeight;
    float phase;
    float remaining;
    float field1c;
    float fadeTime;
    char pad24[0x60 - 0x24];

    __forceinline void Decay(float elapsed) {
        float fade = fadeTime;
        if (remaining >= 0.0f) {
            remaining -= elapsed;
            if (remaining < 0.0f) {
                remaining = 0.0f;
                phase = 0.0f;
                weight = 0.0f;
            } else if (remaining < fade) {
                _ReadBarrier();
                weight = (remaining / fade) * fullWeight;
            }
        }
    }
};
struct Blend { Channel channels[4]; };
extern Blend g_blends[];

// FUNCTION: 006ba790
void Blend_DecayChannelTimers(int index, float elapsed) {
    g_blends[index].channels[0].Decay(elapsed);
    g_blends[index].channels[1].Decay(elapsed);
    g_blends[index].channels[2].Decay(elapsed);
    g_blends[index].channels[3].Decay(elapsed);
}

// STATUS: MATCH
// DOES: [AI] Picks a place to look at by chance, by the weight of each place.
// NAME: gaia::Squad::PickLookPlace
int Rand_NextWord();
extern float g_randScale;

struct Entry { char pad[0x28]; float weight; };
struct Src { char pad[0x30]; double value; };
struct Rng { bool Check(float* v, float thr); };

static inline float Rand01() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }
static inline float RandRange(float lo, float hi) { return lo + Rand01() * (hi - lo); }

struct Picker {
    char pad[0x224];
    Entry** begin;
    Entry** end;
    char pad2[0x250 - 0x22c];
    Rng rng;
    Entry* Pick(Src* s);
};

// FUNCTION: 005a5f60
Entry* Picker::Pick(Src* s)
{
    Entry** e = end;
    float sum = 0.0f;
    for (Entry** it = begin; it != e; ++it)
        sum += (*it)->weight;
    if (sum == 0.0f) return 0;
    float v = (float)s->value;
    if (!rng.Check(&v, 1.0f)) return 0;
    float r = RandRange(0.0f, sum);
    Entry** it = begin;
    for (; it != e; ++it) {
        r -= (*it)->weight;
        if (r < 0.0f) break;
    }
    return *it;
}

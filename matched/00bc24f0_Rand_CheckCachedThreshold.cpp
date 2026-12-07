// STATUS: MATCH
int Rand_NextWord();
extern const float g_randScale;

struct Chance {
  float prob;
  float interval;
  float last;
  bool cached;
  bool Rand_CheckCachedThreshold(const float& t, float scale);
};

// FUNCTION: 00bc24f0
bool Chance::Rand_CheckCachedThreshold(const float& t, float scale) {
  if (last < 0.0f || t >= (double)interval + last) {
    last = t;
    float r = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
    float p = prob * scale;
    cached = r <= p;
    return cached;
  }
  return cached;
}

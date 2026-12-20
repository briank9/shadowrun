// STATUS: 38.8% (from twin 00bc8440)
struct Vec3 {
  float x, y, z;
  void Lerp(const Vec3&, const Vec3&, float);
  Vec3& operator=(const Vec3& rhs) {
    x = rhs.x;
    y = rhs.y;
    z = rhs.z;
    return *this;
  }
};
struct Curve {
  float Evaluate(float);
};
struct Timer {
  bool active;
  float elapsed, duration;
  Vec3 value, start, end;
  Curve curve;
  void LerpByRatio();
};

// FUNCTION: 00bc82a0
void Timer::LerpByRatio() {
  active = false;
  if (elapsed >= duration) {
    value = end;
  } else {
    float fraction = elapsed / duration;
    fraction = curve.Evaluate(fraction);
    value.Lerp(start, end, fraction);
  }
}

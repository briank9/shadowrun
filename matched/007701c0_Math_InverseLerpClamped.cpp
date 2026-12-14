// STATUS: MATCH
struct Range {
  float low, high;
  float InverseLerpClamped(const float &v) const;
};

// FUNCTION: 007701c0
float Range::InverseLerpClamped(const float &v) const {
  if (v < low)
    return 0.0f;
  if (v > high)
    return 1.0f;
  return (v - low) / (high - low);
}

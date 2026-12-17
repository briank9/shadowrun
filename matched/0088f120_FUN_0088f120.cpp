// STATUS: MATCH
struct Stat {
  int pad[1];
  int n;
  float Base(float x);
  float Avg();
};
// FUNCTION: 0088f120
float Stat::Avg() {
  float r = Base(0.0f) / n;
  return r;
}

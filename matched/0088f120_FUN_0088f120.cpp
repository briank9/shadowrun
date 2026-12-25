// STATUS: MATCH
// DOES: [Math] Returns the average of a list of floats: their sum divided by the number at offset 4.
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

// STATUS: MATCH
// DOES: [AI] Returns the one of the eight directions that is nearest to an angle.
struct Dir {
  int v;
  int Angle_QuantizeDirection(float* p);
  int Wrap_AngleQuantizeDirection(float* p);
};
// FUNCTION: 00608d20
int Dir::Wrap_AngleQuantizeDirection(float* p) {
    float a = *p;
    return Angle_QuantizeDirection(&a);
}

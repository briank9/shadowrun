// STATUS: MATCH
// DOES: [Math] Works out the present value of a rotation that turns from a start to an end in a given time, by the shape of a curve.
// NAME: CurveLerpQuat_Update
struct Quat {
  float x, y, z, w;
  Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  void Slerp(const Quat& a, const Quat& b, float t);
};
struct Curve {
  float Eval_004b4d10(float t);
};
struct Pose {
  char done;
  float time;
  float duration;
  int pad_c;
  Quat cur;
  Quat from;
  Quat to;
  Curve curve;
  void Update();
};

// FUNCTION: 00bc83b0
void Pose::Update() {
  float t = time;
  float d = duration;
  done = 0;
  if ((double)t >= (double)d) {
    cur = to;
    return;
  }
  volatile float r = t / d;
  r = curve.Eval_004b4d10(r);
  cur.Slerp(from, to, r);
}

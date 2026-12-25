// STATUS: MATCH
// DOES: [Lights] Sets up the camera of a shadow so that it just sees a ball from the given distance; returns false when it is inside the ball.
#include <math.h>

extern const float kArcEps;
struct Sphere { int pad[3]; float radius; };

struct Geom {
  void BuildPerspective(float zNear, float zFar, float* fov, float aspect, int out);
  bool TryComputeArcSpan(Sphere* s, float dist, int out);
};

// FUNCTION: 0053f2a0
bool Geom::TryComputeArcSpan(Sphere* s, float dist, int out)
{
  float rad = s->radius;
  if (rad > dist + kArcEps)
    return false;
  float fov = asin(rad / dist) * 2.0f;
  BuildPerspective(dist - s->radius, s->radius + dist, &fov, 1.0f, out);
  return true;
}

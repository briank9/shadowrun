// STATUS: 0.0 untried
#include <math.h>

extern const float kArcEps;
struct Sphere { int pad[3]; float radius; };
struct Geom {
  void BuildPerspective(float zNear, float zFar, float* fov, float aspect, int out);
};

// FUNCTION: 0053d800
void TryArc(Geom* g, Sphere* s, float dist, int out)
{
  float rad = s->radius;
  if (rad > dist + kArcEps)
    return;
  float fov = asin(rad / dist) * 2.0f;
  g->BuildPerspective(dist - s->radius, s->radius + dist, &fov, 1.0f, out);
}

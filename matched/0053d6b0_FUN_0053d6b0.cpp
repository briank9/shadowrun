// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Math] Builds a perspective matrix that just holds a ball at a given distance; does nothing when the viewer is inside the ball.
// NAME: Matrix_SetPerspectiveAroundSphere_0053d6b0
#include <math.h>

extern const float kArcEps;
struct Sphere { int pad[3]; float radius; };
struct Geom;
void BuildPerspective(Geom* g, float zNear, float zFar, float* fov, float aspect);

// FUNCTION: 0053d6b0
void TryArc(Geom* g, Sphere* s, float dist)
{
  float rad = s->radius;
  if (rad > dist + kArcEps)
    return;
  float fov = asin(rad / dist) * 2.0f;
  BuildPerspective(g, dist - s->radius, s->radius + dist, &fov, 1.0f);
}

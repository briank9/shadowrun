// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the best speed along the one, two, three or more planes that stop an object now and drops the planes that are not needed.
// NAME: hkSimplexSolver_ExamineActivePlanes
struct __declspec(align(16)) Vec {
  float x, y, z, w;
  void set(const Vec& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  void setSub3(const Vec &a, const Vec &b) {
    x = a.x - b.x;
    y = a.y - b.y;
    z = a.z - b.z;
  }
  float dot3(const Vec &b) const { return x*b.x + y*b.y + z*b.z; }
};
struct Plane { Vec normal, origin, extent; int key; };
struct Result {
  bool value;
  Result(bool b) : value(b) {}
};

static __declspec(noinline) Result Plane_TestPointBehind(const Plane *plane, const Vec *p) {
  Vec d;
  d.setSub3(*p, plane->origin);
  float dist = plane->normal.dot3(d);
  if (dist >= -0.001f)
    return false;
  return true;
}

static __forceinline bool Behind(const Plane* plane, const Vec* p) {
    Result r = Plane_TestPointBehind(plane, p);
    return r.value;
}

struct Contact { int pad[3]; int priority; };
struct Pair { int index; Plane* plane; Contact* contact; };
struct Collision {
    Pair pairs[4];
    int count;
    int pad;
    Plane* source;
    Plane* result;
};

void Sort_BodyPairsByDistance(Collision*); // 0xc1d630

// The static helpers model the register arguments of the three contact solvers.
// Their external calls stand in for the remaining solver math.
void SolveDisplacement(Collision* const&, Plane*, Vec*);
void SolveEdge(Collision* const&, Plane* const&, Plane* const&, const Vec* const&, Vec*);
void SolveTriangle(Collision*, Plane*, int, const Vec*, Vec*, Plane*, Plane*);

// 0xc1d790

static __declspec(noinline) void Single(Collision* c, Plane* a, const Vec* in, Vec* out) {
    Vec delta;
    delta.setSub3(*in, a->origin);
    delta.w = in->w - a->origin.w;
    SolveDisplacement(c, a, &delta);
    out->x = a->origin.x + delta.x;
    out->y = a->origin.y + delta.y;
    out->z = a->origin.z + delta.z;
    out->w = a->origin.w + delta.w;
}
// 0xc1dc60
static __declspec(noinline) void Edge(Collision* c, Plane* a, Plane* b, const Vec* in, Vec* out) {
    SolveEdge(c, a, b, in, out);
}
// 0xc1e230
static __declspec(noinline) void Triangle(Collision* c, Plane* a, Plane* b, Plane* d, int reduce, const Vec* in, Vec* out) {
    SolveTriangle(c, d, reduce, in, out, a, b);
}

// FUNCTION: 00c1e5e0
void Collide_StepStateMachine(Collision* s) {
    Vec point;
    for (;;) {
        switch (s->count) {
        case 1:
            Single(s, s->pairs[0].plane, &s->source->origin, &s->result->origin);
            return;
        case 2: {
            Single(s, s->pairs[1].plane, &s->source->origin, &point);
            if (!Behind(s->pairs[0].plane, &point)) {
                s->result->origin.set(point);
                s->pairs[0] = s->pairs[1];
                s->count = 1;
                return;
            }
            Edge(s, s->pairs[0].plane, s->pairs[1].plane, &s->source->origin, &s->result->origin);
            return;
        }
        case 3: {
            Single(s, s->pairs[2].plane, &s->source->origin, &point);
            if (!Behind(s->pairs[0].plane, &point) &&
                !Behind(s->pairs[1].plane, &point)) {
                s->result->origin.set(point);
                s->pairs[0] = s->pairs[2];
                s->count = 1;
                return;
            }
            for (int i = 0; i < 2; ++i) {
                if (s->count < 3) break;
                Vec edge;
                Edge(s, s->pairs[i].plane, s->pairs[2].plane, &s->source->origin, &edge);
                if (!Behind(s->pairs[1-i].plane, &edge)) {
                    s->pairs[1-i] = s->pairs[1];
                    s->pairs[1] = s->pairs[2];
                    s->count = 2;
                    break;
                }
            }
            if (s->count < 3) continue;
            Triangle(s, s->pairs[0].plane, s->pairs[1].plane, s->pairs[2].plane, 1, &s->source->origin, &s->result->origin);
            return;
        }
        case 4: {
            Sort_BodyPairsByDistance(s);
            int i;
            for (i = 0; i < 3; ++i) {
                Vec test;
                Triangle(s, s->pairs[(i+1)%3].plane, s->pairs[(i+2)%3].plane, s->pairs[3].plane, 0, &s->source->origin, &test);
                if (!Behind(s->pairs[i].plane, &test)) {
                    s->pairs[i] = s->pairs[2];
                    s->pairs[2] = s->pairs[3];
                    s->count = 3;
                    i = 10;
                }
            }
            if (i >= 10) continue;
            const Vec* __restrict input = &s->source->origin;
            point = *input;
            Plane* a = s->pairs[0].plane;
            Plane* b = s->pairs[1].plane;
            Plane* c = s->pairs[2].plane;
            Plane* d = s->pairs[3].plane;
            int n = s->count;
            Triangle(s, a, b, c, 0, &point, &point);
            if (n == s->count) Triangle(s, a, b, d, 0, &point, &point);
            if (n == s->count) Triangle(s, a, c, d, 0, &point, &point);
            if (n == s->count) Triangle(s, b, c, d, 0, &point, &point);
            s->result->origin.set(point);
            int priority = 0;
            for (i = 0; i < 4; ++i) {
                int p = s->pairs[i].contact->priority;
                priority = priority > p ? priority : p;
            }
            for (i = 0; i < 4; ++i) {
                if (priority == s->pairs[i].contact->priority) {
                    s->pairs[i] = s->pairs[3];
                    break;
                }
            }
            --s->count;
            for (i = 0; i < 3; ++i) s->pairs[i].contact->priority = 0;
            return;
        }
        default:
            return;
        }
    }
}

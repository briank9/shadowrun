// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sorts the planes that hold an object by rank and speed, so that the most important ones are solved first.
// NAME: hkSimplexSolver_SortPlanes
struct Body { int pad0[4]; float x, y, z; int pad1[5]; int k; };
struct Pair { int a; Body* b; int c; };
struct PairList { Pair p[4]; int count; };

static inline float LenSq(const Body* b) { return b->x * b->x + b->y * b->y + b->z * b->z; }

// FUNCTION: 00c1d630
void Sort_BodyPairsByDistance(PairList* l)
{
    for (int i = 0; i < l->count - 1; i++) {
        for (int j = i + 1; j < l->count; j++) {
            Body* b = l->p[j].b;
            Body* a = l->p[i].b;
            if (a->k >= b->k && (a->k != b->k || !(LenSq(a) < LenSq(b)))) {
                int ta = l->p[i].a; int tc = l->p[i].c;
                l->p[i] = l->p[j];
                l->p[j].a = ta; l->p[j].b = a; l->p[j].c = tc;
            }
        }
    }
}

// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Searches how deep two convex shapes overlap: builds a first body of corners and grows it at its nearest triangle until it no longer changes.
// NAME: hkPenetration_Solve
struct __declspec(align(16)) Vec4 {
    float vals[4];
    void setJitter(float v) {
        for (int i = 0; i < 3; ++i) vals[i] = (v - 0.0001f) * 0.0002f;
    }
    void add(const Vec4& v) {
        for (int i = 0; i < 4; ++i) vals[i] += v.vals[i];
    }
};
struct Vertex {
    Vec4 a, b, c;
    int tag;
};
struct Face;
struct Polytope {
    int pad[2];
    int count;
    int pad2[5];
    Vertex vertices[55];
    int scratch[(0x2eb0 - 0x20 - 55 * 64) / 4];
    Polytope(int, int, int);
    Face* closest();
    Vertex* append() {
        Vertex* v = &vertices[count++];
        v->tag = 0;
        return v;
    }
};
struct Solver {
    int pad[12];
    Vec4 position;
    int pad2[7];
    int retries;
    int a, b, c;
    int* mode;
    int initialize(void*, int*);
    void support(Face*, Vertex*);
    int expand(Polytope*, Face*, Vertex*, int*);
    void finish(Polytope*, Face*, void*);
    int solve(void*);
};

// FUNCTION: 00b38be0
int Solver::solve(void* out) {
    int result;
    for (;;) {
        int status = 0;
        if (initialize(out, &status) == 1) {
            result = status;
            if (result != 3) break;
        } else {
            Polytope poly(a, b, c);
            Face* face = poly.closest();
            Vertex* vertex = poly.append();
            support(face, vertex);
            while (expand(&poly, face, vertex, &status) != 1) {
                int index = poly.count;
                if (index >= 55) {
                    result = 2;
                    goto done;
                }
                face = poly.closest();
                vertex = &poly.vertices[index];
                ++poly.count;
                vertex->tag = 0;
                support(face, vertex);
            }
            result = status;
            if (result != 3) {
            done:
                finish(&poly, face, out);
                break;
            }
        }
        if (++retries == 1) {
            *mode = 1;
        } else {
            if (retries >= 20) break;
            *mode = 0;
            int bits = (12345u - retries * 0x3e39b193u) & 0x7fffffff;
            float random = bits * (1.0f / 2147483648.0f);
            // The original initializes only XYZ before adding all four lanes.
            Vec4 delta;
            delta.setJitter(random);
            delta.add(position);
            for (int i = 0; i < 4; ++i) position.vals[i] = delta.vals[i];
        }
    }
    return result;
}

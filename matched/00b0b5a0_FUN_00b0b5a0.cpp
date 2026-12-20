// STATUS: 8.6% Switching from /Os to /O2 /Gy lifts 6.5%->8.6%; 83-byte listing truncates a 3092-byte simplex switch
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void set(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
    }
    void difference(const Vec4& a, const Vec4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    float dot(const Vec4& v) const {
        return x * v.x + y * v.y + z * v.z;
    }
    void cross(const Vec4& a, const Vec4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0;
    }
};

extern signed char featureIndex[], adjacent[];
extern int Math_ClosestPointsSegments(Vec4*, Vec4*, Vec4*, Vec4*, Vec4*);
extern int __fastcall Geom_TriangleSweepTest(Vec4*, Vec4*, float);

struct Simplex {
    int countA, countB;
    char pad[0x18];
    Vec4 a[4], localA[4], b[4], localB[4];
    Vec4 normal, closest[4];
    int previousB, state;

    int Geom_ClipSegmentWithPlanes(Vec4*, Vec4*, int*, int*, bool, int);
    int Geom_RaySegmentTest(Vec4*, Vec4*, int);

    template<bool second>
    __forceinline bool reduceTriangle(int code, int& count, Vec4* points, Vec4* local, const Vec4& p) {
        int i = featureIndex[code];
        if (i < 0) {
            i += 8;
            if (i > 3) i = 1;
            points[i].set(points[--count]);
            if (second) local[i].set(local[count]);
            return false;
        }

        int j = adjacent[i], k = adjacent[i + 2];
        Vec4 d, e1, e2;
        d.difference(p, points[i]);
        e1.difference(points[j], points[i]);
        e2.difference(points[k], points[i]);
        count = 2;
        if (d.dot(e1) < 0) {
            points[j].set(points[2]);
            if (second) local[j].set(local[2]);
            if (d.dot(e2) < 0) {
                if (k == count) k = j;
                points[k].set(points[--count]);
                if (second) local[k].set(local[count]);
            }
        } else {
            points[k].set(points[2]);
            if (second) local[k].set(local[2]);
        }
        return true;
    }

    template<bool second>
    __forceinline bool reduceEdge(int& count, Vec4* points, Vec4* local, const Vec4& p) {
        Vec4 edge, d1, d0;
        edge.difference(points[1], points[0]);
        d1.difference(points[1], p);
        d0.difference(points[0], p);
        bool end = d1.dot(edge) < 0;
        if (end == (d0.dot(edge) < 0)) {
            if (end) {
                points[0].set(points[1]);
                local[0].set(local[1]);
            }
            --count;
            return true;
        }
        Vec4 n;
        n.cross(d1, d0);
        if (second) normal.cross(edge, n);
        else normal.cross(n, edge);
        return false;
    }
    int solve();
};

// FUNCTION: 00b0b5a0 ?solve@Simplex@@QAEHXZ
int Simplex::solve() {
    state = 0;
    for (;;) {
        int result;
        switch ((countA << 3) | countB) {
        case 19:
            result = Geom_ClipSegmentWithPlanes(a, b, &countA, &countB, previousB == 2, 8);
            if (result == 1) return 1;
            if (result != 2) goto done;
            goto edges;
        case 26:
            result = Geom_ClipSegmentWithPlanes(b, a, &countB, &countA, previousB == 2, -8);
            if (result == 1) return 1;
            if (result != 2) goto done;
        case 18: {
edges:
            Vec4 da, db;
            da.difference(a[1], a[0]);
            db.difference(b[1], b[0]);
            int mask = Math_ClosestPointsSegments(a, &da, b, &db, closest);
            if (mask) {
                if (mask & 1) {
                    a[0].set(a[1]);
                    countA = 1;
                } else if (mask & 2) countA = 1;
                if (mask & 4) {
                    b[0].set(b[1]);
                    localB[0].set(localB[1]);
                    countB = 1;
                } else if (mask & 8) countB = 1;
                continue;
            }
            normal.cross(da, db);
            Vec4 delta;
            delta.difference(a[0], b[0]);
            if (normal.dot(delta) < 0) {
                normal.x = -normal.x; normal.y = -normal.y;
                normal.z = -normal.z; normal.w = -normal.w;
            }
            goto done;
        }
        default:
            return 1;
        case 12:
            result = Geom_TriangleSweepTest(a, b, 1.0f);
            if (result < 0) return 1;
            b[result].set(b[--countB]);
            localB[result].set(localB[countB]);
        case 11:
            result = Geom_RaySegmentTest(a, b, 8);
            if (result == 14) goto done;
            if (reduceTriangle<true>(result, countB, b, localB, a[0])) continue;
            goto edgeB;
        case 33:
            result = Geom_TriangleSweepTest(b, a, -1.0f);
            if (result < 0) return 1;
            a[result].set(a[--countA]);
        case 25:
            result = Geom_RaySegmentTest(b, a, -8);
            if (result == 14) goto done;
            if (reduceTriangle<false>(result, countA, a, localA, b[0])) continue;
            goto edgeA;
        case 10:
edgeB:
            if (!reduceEdge<true>(countB, b, localB, a[0])) goto done;
            goto points;
        case 17:
edgeA:
            if (!reduceEdge<false>(countA, a, localA, b[0])) goto done;
        case 9:
points:
            normal.difference(a[0], b[0]);
            goto done;
        }
    }
done:
    previousB = countB;
    return 0;
}

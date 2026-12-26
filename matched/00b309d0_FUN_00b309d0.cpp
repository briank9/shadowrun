// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Marks which triangles of a hull stay outside and which fall inside after joining; tells whether that is possible.
// NAME: hkGeomHull_MarkInsideAndOutside
struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b) {}
    operator bool() const { return m_bool != 0; }
};

struct Edge {
    unsigned short vertex, twin, next, state;
};
struct Mesh {
    void* vertices;
    Edge* edges;
    int count;
};
struct Pair {
    Edge* a;
    Edge* b;
    int pad[2];
};
struct PairArray {
    Pair* data;
    int size;
    int capacity;
    Pair& operator[](int i) const { return data[i]; }
    int getSize() const { return size; }
};

hkBool Graph_FloodMarkState(Mesh* mesh, Edge* startEdge, int state);

// FUNCTION: 00b309d0
hkBool FUN_00b309d0(Mesh* mesh, void* otherShape, hkBool flip, const PairArray& pairs)
{
    Edge* edges = mesh->edges;
    int changes = 0;
    for (int i = 0; i < mesh->count; ++i)
        mesh->edges[i].state = 0;

    {
        Edge* last = flip ? pairs[0].a : pairs[0].b;
        for (int i = pairs.getSize() - 1; i >= 0; --i) {
            Edge* e = flip ? pairs[i].a : pairs[i].b;
            if (e == last) continue;
            ++changes;
            last = e;
            Edge* t = flip ? &edges[e->twin] : e;
            if (t->state == 3)
                return false;
            t->state = 3;
        }
    }
    if (!changes)
        return true;

    {
        Edge* last = flip ? pairs[0].a : pairs[0].b;
        for (int i = pairs.getSize() - 1; i >= 0; --i) {
            Edge* e = flip ? pairs[i].a : pairs[i].b;
            if (e == last) continue;
            last = e;
            Edge* t = flip ? e : &edges[e->twin];
            switch (t->state) {
            case 0: t->state = 1; break;
            case 1: return false;
            case 3: t->state = 2; break;
            }
        }
    }

    hkBool ok = true;
    {
        Edge* last = flip ? pairs[0].a : pairs[0].b;
        for (int i = pairs.getSize() - 1; i >= 0; --i) {
            Edge* e = flip ? pairs[i].a : pairs[i].b;
            if (e == last) continue;
            last = e;
            Edge* t = flip ? e : &edges[e->twin];
            if (t->state == 1)
                ok = ok && Graph_FloodMarkState(mesh, t, 1);
            Edge* twin = &edges[t->twin];
            if (twin->state == 3)
                ok = ok && Graph_FloodMarkState(mesh, twin, 3);
        }
    }

    {
        Edge* last = flip ? pairs[0].a : pairs[0].b;
        for (int i = pairs.getSize() - 1; i >= 0; --i) {
            Edge* e = flip ? pairs[i].a : pairs[i].b;
            if (e == last) continue;
            last = e;
            Edge* t = flip ? e : &edges[e->twin];
            if (t->state == 2) {
                hkBool allShared = true;
                Edge* prev = flip ? pairs[0].a : pairs[0].b;
                for (int j = pairs.getSize() - 1; j >= 0; --j) {
                    Edge* p = flip ? pairs[j].a : pairs[j].b;
                    if (p != prev) {
                        prev = p;
                        if (p->state != 2) {
                            allShared = false;
                            break;
                        }
                    }
                }
                hkBool unmarked = false;
                for (int j = 0; j < mesh->count; ++j) {
                    if (mesh->edges[j].state == 0) {
                        unmarked = true;
                        break;
                    }
                }
                if (allShared && unmarked)
                    ok = ok && Graph_FloodMarkState(mesh, t, 3);
            }
        }
    }
    for (int i = 0; i < mesh->count; ++i)
        ok = ok && mesh->edges[i].state != 0;
    return ok;
}

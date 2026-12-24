// STATUS: MATCH
// DOES: [Rendering] Narrows the field of view for the next sector to what is seen through an opening.
// NAME: ViewVolume_AddPortalPlanes
struct Camera;
struct Scene;
struct Context;
struct Record {
    float v[16];
    __forceinline Record& operator=(const Record& r) {
        v[0] = r.v[0]; v[1] = r.v[1]; v[2] = r.v[2]; v[3] = r.v[3];
        v[4] = r.v[4]; v[5] = r.v[5]; v[6] = r.v[6]; v[7] = r.v[7];
        v[8] = r.v[8]; v[9] = r.v[9]; v[10] = r.v[10]; v[11] = r.v[11];
        v[12] = r.v[12]; v[13] = r.v[13]; v[14] = r.v[14]; v[15] = r.v[15];
        return *this;
    }
};
struct Link { unsigned first : 16; unsigned second : 16; };
struct Records {
    unsigned count;
    int reserved;
    Record* data;
    int capacity;
};
struct Deque {
    Records records;
    Link* links;
    int linkCapacity;
    void SetCount(unsigned n);
};
struct Frustum;
struct FrustumSet { int pad[2]; Frustum* items; };
struct Node { char pad[0x140]; unsigned short index; };
struct Frustum {
    int field0;
    int planeCount;
    char pad8[0xc];
    Deque queue;
    unsigned start;
    int field30;

    void Build(Camera*, Scene*, const FrustumSet*, Context*);
    void ReserveAndFill(Camera*, Scene*, const Node*, const FrustumSet*, const Records*, Context*);
};

// FUNCTION: 00503130
void Frustum::ReserveAndFill(Camera* camera, Scene* scene, const Node* node,
                            const FrustumSet* set, const Records* extra, Context* ctx)
{
    unsigned dst = queue.records.count;
    if (planeCount == 0)
        Build(camera, scene, set, ctx);
    else {
        for (unsigned i = 0; i < dst; ++i) {
            Link& link = queue.links[i];
            if (!link.second)
                link.second = dst - i;
        }
    }

    unsigned n = extra->count;
    const Frustum& src = set->items[node->index];
    unsigned first = src.start;
    unsigned count = src.queue.records.count - first;
    queue.SetCount(dst + count + n);
    unsigned s = first;
    for (unsigned i = 0; i < count; ++i) {
        Link& link = queue.links[dst];
        link = src.queue.links[s];
        if (link.first == 0)
            link.first = count - i;
        queue.records.data[dst] = src.queue.records.data[s];
        ++dst;
        ++s;
    }
    for (unsigned i = 0; i < n; ++i) {
        Link& link = queue.links[dst];
        link.first = 0;
        link.second = i < n - 1 ? 1 : 0;
        Record& value = queue.records.data[dst++];
        value = extra->data[i];
    }
}

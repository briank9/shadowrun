// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Updates an animation blend: collects the weighted source nodes of every channel, then samples and blends their poses for each entry and hands the result to the sink of the entry.
// FUNCTION: 004bb200
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex;                      // 0x01268e38

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    T& operator[](int i) { return arr.data[i]; }
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
};

struct Pose {
    char pad0[0x20];
    int f20;
    void CopyFrom(Pose* o);   // 0x471220
};
void Pose_Accumulate(float w, Pose* dst, Pose* src);  // 0x4c0b20
void Pose_Finish(Pose* a, Pose* b);                   // 0x4c3d80
void Pose_Blend(float w, Pose* a, Pose* b);           // 0x4c1a00

struct Source {
    Pose* Sample(Pose* a, Pose* b, int idx, bool first, int k); // 0x4c7090
};
struct Node {
    float weight;
    int type;
    int pad8;
    Vec<Node*> children;
    Source* src;
};
struct NodeVec {
    int count;
    int reserved;
    Array<Node*> arr;
    NodeVec();                          // 0x4b9920
    ~NodeVec();                         // 0x4b9800
    NodeVec& operator=(const NodeVec& o); // 0x4ba990
};
struct Sink { virtual void Apply(Pose* p); };
struct Track { char pad[0x44]; Pose* pose; };
struct Entry { Sink* sink; Track* track; };
struct EntryList { int count; int pad4; Entry* data; };
inline unsigned long TlsIndex() { return g_tlsIndex; }
struct ChannelSet { Pose* p0; Pose* p1; Pose* p2; Pose* p3; };
inline ChannelSet* Channels() { return (ChannelSet*)TlsGetValue(g_tlsIndex); }

struct Blender {
    int count;
    int pad4;
    Node** nodes;
    int padc;
    Vec<NodeVec> lists;
    int pad20;
    int pad24;
    EntryList* entries;
    void AccumulateWeights(Node* node, NodeVec& out, float w, float& total); // 0x4ba160
    void Update();
    __forceinline void Accum(NodeVec& out, float w, Node* nd) { float total = 0.0f; AccumulateWeights(nd, out, w, total); }
    __forceinline bool BlendAll(int n, int j, Pose* p0, Pose* p1, Pose* p2, Pose* p3) {
        for (int i = 0; i < n; i++) {
            Node* nd = nodes[i];
            NodeVec& v = lists.arr.data[i];
            int c = v.count;
            if (c == 0) { if (i == 0) return false; continue; }
            Source* s0 = v.arr.data[0]->src;
            Pose* r = s0->Sample(p1, p2, j, i == 0, 1);
            if (!r) { if (i == 0) return false; continue; }
            p0->CopyFrom(r);
            for (int k = 1; k < c; k++) {
                Node* q = v.arr.data[k];
                Source* sq = q->src;
                Pose* s = sq->Sample(p1, p2, j, i == 0, 1);
                if (s) Pose_Accumulate(q->weight, p0, s);
            }
            if (i == 0) {
                p3->CopyFrom(p0);
                Pose_Finish(p3, p0);
            } else {
                Pose_Blend(nd->weight, p3, p0);
            }
        }
        return true;
    }
};

void Blender::Update()
{
    int n = count;
    if (n == 0) return;
    lists.Reserve(n, lists.count);
    lists.count = n;
    for (int i = 0; i < n; i++) {
        NodeVec& v = lists[i]; Node* nd = nodes[i]; float total = 0.0f; AccumulateWeights(nd, v, 1.0f, total);
    }
    ChannelSet* cs = Channels();
    Pose* p0 = cs->p0;
    Pose* p1 = cs->p1;
    Pose* p2 = cs->p2;
    Pose* p3 = cs->p3;
    int ne = entries->count;
    for (int j = 0; j < ne; j++) {
        p3->f20 = 0;
        p3->CopyFrom(entries->data[j].track->pose);
        if (BlendAll(n, j, p0, p1, p2, p3))
        {
            Sink* sk = entries->data[j].sink;
            sk->Apply(p3);
        }
    }
}

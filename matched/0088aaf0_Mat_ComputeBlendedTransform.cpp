// STATUS: 15.7% Handle reloads, matrix stack slots and SSE2 instruction scheduling differ.
struct Mat43 {
    float v[12];
    Mat43& operator=(const Mat43&); // 004ceb80

    __forceinline void Multiply(const Mat43& a, const Mat43& b) {
        for (int c=0; c<3; ++c) {
            v[c] = (double)a.v[0]*b.v[c] + (double)a.v[1]*b.v[c+3] + (double)a.v[2]*b.v[c+6];
            v[c+3] = (double)a.v[3]*b.v[c] + (double)a.v[4]*b.v[c+3] + (double)a.v[5]*b.v[c+6];
            v[c+6] = (double)a.v[6]*b.v[c] + (double)a.v[7]*b.v[c+3] + (double)a.v[8]*b.v[c+6];
            v[c+9] = (double)a.v[9]*b.v[c] + (double)a.v[10]*b.v[c+3] + (double)a.v[11]*b.v[c+6] + b.v[c+9];
        }
    }
    __forceinline void Append(const Mat43& b) {
        __declspec(align(16)) Mat43 copy;
        for (int i=0; i<4; ++i) {
            copy.v[3*i] = v[3*i];
            copy.v[3*i+1] = v[3*i+1];
            copy.v[3*i+2] = v[3*i+2];
        }
        Multiply(copy, b);
    }
    __forceinline void SetInverse(const Mat43& a) {
        v[0] = a.v[0];
        v[3] = a.v[1];
        v[6] = a.v[2];
        v[9] = -(double)a.v[9]*a.v[0] - (double)a.v[10]*a.v[1] - (double)a.v[11]*a.v[2];
        v[1] = a.v[3];
        v[4] = a.v[4];
        v[7] = a.v[5];
        v[10] = -(double)a.v[9]*a.v[3] - (double)a.v[10]*a.v[4] - (double)a.v[11]*a.v[5];
        v[2] = a.v[6];
        v[5] = a.v[7];
        v[8] = a.v[8];
        v[11] = -(double)a.v[9]*a.v[6] - (double)a.v[10]*a.v[7] - (double)a.v[11]*a.v[8];
    }
};
float* Mat34_InvertRigid(float*, const float*); // 004cdf60

extern const float g_two; // 00f1b194
struct Owner {
    char pad0[0x710];
    float position[4];
    float x, y, z, w;
    char pad730[0x9c8-0x730];
    bool alternate;
    __forceinline void GetTransform(Mat43& result) const {
        float* v = result.v;
        v[9] = position[0];
        v[10] = position[1];
        v[11] = position[2];
        float xy=x*y, yz=z*y, zx=z*x, wx=w*x, wy=w*y, wz=w*z;
        float ww=w*w, xx=x*x, yy=y*y, zz=z*z;
        v[0] = xx+ww-yy-zz;
        v[3] = (xy-wz)*g_two;
        v[6] = (wy+zx)*g_two;
        v[1] = (wz+xy)*g_two;
        v[4] = ww-xx+yy-zz;
        v[7] = (yz-wx)*g_two;
        v[2] = (zx-wy)*g_two;
        v[5] = (wx+yz)*g_two;
        v[8] = ww-xx-yy+zz;
    }
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T> struct Handle {
    unsigned h;
    __forceinline T* Get() const {
        return Lookup(&g_HandleTable[h & 0xffff], h);
    }
    static __forceinline T* Lookup(HandleEntry* p, unsigned h) {
        volatile HandleEntry* q = p;
        void* obj = q->obj;
        unsigned tag = q->tag;
        volatile HandleEntry e;
        unsigned current = h;
        e.obj = obj;
        e.tag = tag;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = current;
        return a == b ? (T*)e.obj : 0;
    }
    T* Resolve() const; // 004ce200 (Node), 006fd750 (Owner), 006a4fd0 (Site)
    T* GetSlot() const; // 007ab8f0
};

struct Type {
    bool IsAncestorOf(Type*); // 00488ca0
};
extern Type* DAT_01279334;
extern Type* DAT_01279328;
struct Node {
    char pad0[8];
    Type* type;
    unsigned fieldC;
    Handle<Node> parent;
    char pad14[0x84-0x14];
    unsigned flags;
    char pad88[0xc0-0x88];
    Mat43 matrix;
    Mat43 local;
    void SetMatrix(const float*); // 00401636 -> 00404a10
};
struct Site {
    char pad0[0x10];
    Mat43 local;
    unsigned handle;
    int index;
    char pad48[8];
    float weight;
    Mat43* Mat4_MultiplyByLookup(Mat43*); // 00528510
    Node* GetNode(); // 00528970
};
struct Input {
    char pad0[0x1c];
    Handle<Owner> owner;
    char pad20[0x4fc-0x20];
    Handle<Site> first, second;
};
struct TransformController {
    char pad0[0x60];
    Handle<Node> primary;
    char pad64[0x368-0x64];
    Handle<Site> siteA, siteB;
    char pad370[0x38c-0x370];
    Handle<Site> altA, altB;
    char pad394[0x3f8-0x394];
    Handle<Node> secondary;
    void Mat_ComputeBlendedTransform(Input* input);
};

// FUNCTION: 0088aaf0
void TransformController::Mat_ComputeBlendedTransform(Input* input)
{
    Owner* owner = input->owner.Get();
    Site* second = input->second.Get();
    Site* source;
    Site* target;
    if (input->first.Get()->weight == 0.0f && second->weight == 1.0f) {
        source = input->second.GetSlot();
        target = owner->alternate ? altA.Resolve() : siteA.Resolve();
    } else {
        source = input->first.Get();
        target = owner->alternate ? altB.Resolve() : siteB.Resolve();
    }
    if (!target || !source) return;
    Node* firstNode = primary.Resolve();
    Node* secondNode = secondary.Resolve();
    if (!firstNode && !secondNode) return;

    __declspec(align(16)) Mat43 frames[2];
    Mat43& chain = frames[0];
    Mat43& transform = frames[1];
    source->Mat4_MultiplyByLookup(&transform);
    Owner* current = input->owner.Resolve();
    __declspec(align(16)) Mat43 local, inverse, basis;
    local = source->local;
    Mat34_InvertRigid(inverse.v, local.v);
    basis.Multiply(inverse, transform);
    __declspec(align(16)) Mat43 pose, world;
    current->GetTransform(pose);
    world.Multiply(local, pose);
    transform.Multiply(world, basis);

    // Compose the target transform up to the first excluded ancestor.
    chain = target->local;
    Node* node = target->GetNode();
    Node* parent = node->parent.Resolve();
    while (parent && parent->type->IsAncestorOf(DAT_01279334) && !parent->type->IsAncestorOf(DAT_01279328)) {
        chain.Append(node->local);
        node = node->parent.Get();
        parent = node->parent.Get();
    }
    __declspec(align(16)) Mat43 invChain, result;
    invChain.SetInverse(chain);
    result.Multiply(invChain, transform);
    if (firstNode) firstNode->SetMatrix(result.v);
    if (secondNode) secondNode->SetMatrix(result.v);
}

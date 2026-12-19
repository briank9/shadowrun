// FUNCTION: 004ba2d0

typedef unsigned int size_t;

extern void* g_heap;
extern int g_allocDesc;

extern "C" void __stdcall FreeMem(void* p, void* heap);
void* operator new[](size_t sz, int* desc);

inline void operator delete[](void* p) {
    FreeMem(p, g_heap);
}

struct Node;

struct NodeVec {
    int size;
    int limit;
    Node** data;
    int cap;

    __forceinline void Reserve(int newCap) {
        int curSize = size;
        if (newCap == cap) {
            return;
        }
        if (newCap > 0) {
            Node** newData = new (&g_allocDesc) Node*[newCap];
            if (data) {
                int copyCount = curSize < cap ? curSize : cap;
                if (copyCount != 0) {
                    for (int i = copyCount - 1; i >= 0; i--) {
                        newData[i] = data[i];
                    }
                }
                delete[] data;
            }
            data = newData;
        } else {
            delete[] data;
            data = 0;
        }
        cap = newCap;
    }

    __forceinline void PushBack(Node* v) {
        int oldSize = size;
        int newSize = oldSize + 1;
        if (newSize > limit) {
            limit = newSize;
        }
        if (newSize > cap) {
            Reserve(limit);
        }
        size = newSize;
        data[oldSize] = v;
    }
};

struct Node {
    float weight;
    int type;
    int pad8;
    int numChildren;
    int pad10;
    Node** children;
};

struct Collector {
    void Collect(Node* node, NodeVec* out, float weight);
};

void Collector::Collect(Node* node, NodeVec* out, float weight) {
    if (node->type == 2 && node->weight > 0.0f) {
        node->weight = weight;
        out->PushBack(node);
    }
    int n = node->numChildren;
    float sum = 0.0f;
    for (int i = 0; i < n; i++) {
        sum = (float)((double)node->children[i]->weight + (double)sum);
    }
    for (int i = 0; i < n; i++) {
        Node* child = node->children[i];
        float ratio = 0.0f;
        if (sum > 0.0f) {
            ratio = (float)((double)child->weight / (double)sum);
        }
        float w = (float)((double)ratio * (double)weight);
        if (w > 0.0f) {
            Collect(child, out, w);
        }
    }
}

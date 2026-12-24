// STATUS: MATCH
// DOES: [Rendering] Copies the list of shader constants into the form that the shader compiler expects.
// NAME: Shader_BuildMacroList
// FUNCTION: 0x00537f20
#include <string.h>
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc; // 0x011e86e0
extern void* g_heap;          // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Pair8 {
    int a;
    int b;
};

struct ArrayPair8 {
    Pair8* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            Pair8* nd = new (g_allocDesc) Pair8[n];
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
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
};

struct Node {
    Node* left;
    Node* parent;
    Node* right;
    int key;
    int val;
    char color;
    char isNil;
};

struct Map {
    int pad0;
    Node* head;
    int size;
};

extern Map* g_map; // 0x01279754

static __forceinline Node* Min(Node* p) {
    while (!p->left->isNil)
        p = p->left;
    return p;
}

void FUN_00537f20(ArrayPair8* out) {
    if (!g_map) {
        out->Resize(0);
        return;
    }
    out->Resize(g_map->size + 1);
    memset(out->data, 0, out->capacity * 8);
    int i = 0;
    Node* end = g_map->head;
    for (Node* n = end->left; n != end; ) {
        out->data[i].a = n->key;
        out->data[i].b = n->val;
        i++;
        if (!n->isNil) {
            if (!n->right->isNil) {
                n = Min(n->right);
            } else {
                Node* p;
                while (!(p = n->parent)->isNil && n == p->right) {
                    n = p;
                }
                n = p;
            }
        }
    }
}

// STATUS: MATCH
// DOES: [AI] Removes the note with the given content from the memory of an AI.
// NAME: gaia::AIBlackboard::Remove
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                             // 0x11e86d8

struct Vec3 { float x, y, z; };

struct Node {
    char pad_0[0x10];
    Node* next;                                  // +0x10
    char pad_14[4];
    short key;                                   // +0x18
    char pad_1a[2];
    Vec3 pos;                                    // +0x1c
    int val;                                     // +0x28
    bool Matches(short k, const Vec3* v, int x) const {
        return key == k && pos.x == v->x && pos.y == v->y && pos.z == v->z && val == x;
    }
};

struct NodeVec {
    int count;
    Node** data;                                 // +0x0c in owner
    void ResizeAndFill(int n, Node* fill);       // 0x5f8a20
};

namespace gaia {
struct AIBlackboard {
    char pad_4[4];
    NodeVec slots;                               // +0x08
    virtual void vf06(int idx, short key, const Vec3* v, int x);
};

// FUNCTION: 005f8c70
void AIBlackboard::vf06(int idx, short key, const Vec3* v, int x)
{
    slots.ResizeAndFill(idx + 1, 0);
    Node* p = slots.data[idx];
    if (!p)
        return;
    do {
        Node* n = p->next;
        if (n && n->Matches(key, v, x)) {
            p->next = n->next;
            Mem_FreeOrRelease(n, g_heap);
        }
        p = p->next;
    } while (p);
    Node* h = slots.data[idx];
    if (h->Matches(key, v, x)) {
        h = slots.data[idx];
        slots.data[idx] = h->next;
        Mem_FreeOrRelease(h, g_heap);
    }
}
}

// STATUS: MATCH (Resolve returns ((HandleEntry&)e).obj - non-volatile obj read)
// DOES: [Animation] Moves eight animation values step by step toward those of a table.
// NAME: PoseWeights_MoveTowardTable
#include <math.h>
#pragma intrinsic(fabs)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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

struct HObj;
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct PtrVec {
    int al; float** first; float** last; float** end;
    float* at(unsigned i) const { return first[i]; }
    unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
};
struct Table { char pad[0xc]; PtrVec vec; };
struct Target { char pad[0x200]; Array<float> arr; };
struct HObj { char pad[0x238]; Target** targets; };
struct Src { char pad[0x768]; unsigned handle; float speed; };

extern const float g_eps;   // 0x00f1b174

struct Smoother {
    char pad0[0x3a4];
    unsigned owner;
    int slot;
    char pad3ac[0x49c - 0x3ac];
    unsigned char index;
    char pad49d[3];
    float rate;
    float vals[8];
    void Update(Src* src, float dt);
    __forceinline void Smooth(float& cur, const float& target, Src* src, float dt) {
        if (fabs(rate) <= g_eps) {
            if (cur < target) {
                float c = cur + src->speed * dt;
                cur = c;
                if (c > target) cur = target;
            } else if (cur > target) {
                float c = cur - src->speed * dt;
                cur = c;
                if (c < target) cur = target;
            }
        } else {
            cur = target * rate + (1.0 - rate) * cur;
        }
    }
};

// FUNCTION: 00967180
void Smoother::Update(Src* src, float dt) {
    Table* t = (Table*)Resolve(&g_HandleTable[src->handle & 0xffff], src->handle);
    if (!t) return;
    if (index < t->vec.size()) {
    float* tgt = t->vec.at(index);
    int i = 0;
    float* p = vals;
    do {
        Smooth(*p, tgt[i], src, dt);
        i++; p++;
    } while (i < 8);
    HObj* o = Resolve(&g_HandleTable[owner & 0xffff], owner);
    Target* tg = o->targets[slot];
    if (tg->arr.capacity < 8) tg->arr.Resize(8);
    for (int k = 0; k < 8; k++) tg->arr.data[k] = vals[k];
    }
}

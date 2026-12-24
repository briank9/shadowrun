// STATUS: MATCH
// DOES: [Lights] Sorts the lights that hit an object by how strongly they shine on it; the ones beyond the allowed number are added to the soft ambient light instead of being drawn one by one.
// NAME: LightManager_SortObjectLights
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc_1279910;                 // 0x01279910
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Light {
  float Dist(void* target, int z);        // 0x54cc70
  float Falloff(void* target, int z);     // 0x54ceb0
  void AddDirectional(void* sh, void* target, float w); // 0x54d6f0
};

struct Pair {
  Light* obj;
  float w;
  Pair& operator=(const Pair& o) { obj = o.obj; w = o.w; return *this; }
};

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc_1279910) T[n];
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
  T& operator[](int i) { return data[i]; }
  __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
};

struct Cfg { char pad_0[0xdf]; char falloff; };
struct Owner {
  char pad_0[0x210];
  Cfg* cfg;                // +0x210
  Array<float> weights;    // +0x214
};

// FUNCTION: 00701750
void __stdcall Anim_ComputeWeightArray(Owner* o, Array<Pair>* pairs, int n, void* target, int start, void* sh, char add)
{
  if (n <= 1) return;
  o->weights.Grow(n - 1);
  if (o->cfg->falloff) {
    for (int i = 0; i < n; i++) o->weights[i] = (*pairs)[i].obj->Falloff(target, 0);
  } else {
    for (int i = 0; i < n; i++) o->weights[i] = (*pairs)[i].obj->Dist(target, 0);
  }
  int lim = start + 1 < n ? start + 1 : n;
  for (int i = 0; i < lim - 1; i++) {
    int best = i;
    for (int j = i + 1; j < n; j++) {
      if (o->weights.data[j] > o->weights.data[best]) best = j;
    }
    if (i != best) {
      Pair t = pairs->data[i];
      pairs->data[i] = pairs->data[best];
      pairs->data[best] = t;
      float tw = o->weights.data[i];
      o->weights.data[i] = o->weights.data[best];
      o->weights.data[best] = tw;
    }
  }
  if (add) {
    for (int k = start; k < n; k++) pairs->data[k].obj->AddDirectional(sh, target, pairs->data[k].w);
  }
}

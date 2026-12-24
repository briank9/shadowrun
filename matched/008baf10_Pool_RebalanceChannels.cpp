// STATUS: MATCH
// DOES: [Voice chat] Shows the names of the players who are speaking in the voice chat on the HUD, the latest first.
// NAME: sr::sitAware::UpdateSpeakerNames
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n, int keep) {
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
    int count, reserved;
    Array<T> items;
    unsigned Count() const { return count; }
    T& operator[](int i) { return items.data[i]; }
    __forceinline void SetSize(int n) {
        if (n > reserved) reserved = n;
        int capacity = items.capacity;
        if (n > capacity) items.Resize(reserved, count);
        count = n;
    }
    __forceinline void PushBack(const T& v) {
        int index = count;
        SetSize(index + 1);
        items.data[index] = v;
    }
    __forceinline void RemoveAt(int i) {
        for (int j = i; j < count - 1; ++j) items.data[j] = items.data[j + 1];
        --count;
    }
    __forceinline int Find(T v) const {
        for (int i = 0; i < count; ++i) if (items.data[i] == v) return i;
        return -1;
    }
};

struct WStr {
    wchar_t* s;
    WStr(const wchar_t* p) { Init(p); }
    void Init(const wchar_t*);
    long* Rc() const { return (long*)s - 1; }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~WStr() { if (s && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
};
WStr operator+(const WStr&, const WStr&);

#pragma pack(push, 4)
struct Speaker {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual bool IsActive();
    char pad[0x120 - 4];
    double last;
    char pad128[0x21a - 0x128];
    bool muted;
    char pad21b[6];
    bool hidden;
    WStr name;
    const WStr& Name() const { return name; }
};
#pragma pack(pop)
struct Cache {};
struct Iter {
    Cache* owner;
    void* cur;
    Iter(Cache* c) : owner(c), cur(0) { Reclaim(); }
    void Reclaim();
    Speaker* FindNext();
    void Advance();
};
struct Manager { char pad[0x9c]; Cache speakers; };
extern Manager* g_manager;
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;

struct Pool {
    char pad0[0x54];
    Vec<Speaker*> speakers;
    Vec<int> slots;
    void Dispatch(Speaker*, int, const WStr&, int, double);
    void RebalanceChannels();
};

// FUNCTION: 008baf10
void Pool::RebalanceChannels() {
    for (Iter it(&g_manager->speakers); it.FindNext(); it.Advance()) {
        Speaker* speaker = it.FindNext();
        if (speaker && speaker->IsActive()) {
            if (g_clock->now - speaker->last < 1.0) {
                if (speakers.Find(speaker) < 0) {
                    for (int i = 0; i < slots.count; ++i) ++slots[i];
                    speakers.PushBack(speaker);
                    slots.PushBack(0);
                }
            } else {
                int index = speakers.Find(speaker);
                if (index >= 0) {
                    int slot = slots[index];
                    speakers.RemoveAt(index);
                    slots.RemoveAt(index);
                    if (index == 0 && slot == 0) {
                        WStr label = WStr(L"%[speaker]") + speaker->Name();
                        Dispatch(speaker, 3, label, 0, -1.0);
                    }
                }
            }
        }
    }
    if (speakers.count > 0) {
        int cur = slots[0];
        for (int i = 0; i < speakers.count; ++i) {
            int position = slots[i];
            if (position < 2) {
                Speaker* p = speakers[i];
                if (!p->hidden && !p->muted) {
                    while (cur > position) {
                        Dispatch(0, 3, WStr(L""), 1, -1.0);
                        --cur;
                        position = slots[i];
                    }
                    WStr label = WStr(L"%[speaker]") + p->name;
                    Dispatch(p, 3, label, 1, -1.0);
                    if (i != speakers.Count() - 1) --cur;
                } else {
                    speakers.RemoveAt(i);
                    --i;
                }
            }
        }
        while (cur > 0) {
            Dispatch(0, 3, WStr(L""), 1, -1.0);
            --cur;
        }
    }
}

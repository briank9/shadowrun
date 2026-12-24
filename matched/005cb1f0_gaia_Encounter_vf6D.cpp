// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Chooses the behaviours of an AI: the strongest wanted one for the upper and the lower body; the present one keeps a bonus that fades, and one forced by the script wins.
// NAME: gaia::AI::ChooseStates
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  __declspec(noinline) pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

namespace gaia {
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
struct State {
    V16(v0) V16(v1) V16(v2) virtual void v48(); virtual void v49();
    virtual void Update();                             // +0xc8
    virtual void v51(); V4(v3) virtual void v56();
    virtual int GetKind();                            // +0xe4
    virtual int Priority();                           // +0xe8
    virtual float Weight();                          // +0xec
};
typedef std::vector<double, GameAlloc<double> > Weights;
typedef std::vector<State*, GameAlloc<State*> > States;
struct WString { const wchar_t* p; };
#pragma pack(push, 4)
struct Encounter {
    V16(v0) V16(v1) V16(v2) V4(v3) V4(v4)
    virtual bool vf38();
    V16(v5) V16(v6) V16(v7) V4(v8)
    virtual void vf6D(); virtual void v110(); virtual void v111(); virtual void v112();
    virtual void ChangeState(State*, bool);            // +0x1c4
    char pad4[0x30-4];
    double time;
    char pad38[8];
    State* forcedLower;
    State* forcedUpper;
    char pad48[0xec-0x48];
    State* lower;
    State* upper;
    char padF4[8];
    States states;
    char pad10C[8];
    bool lowerFlag, upperFlag;
    WString lowerName, upperName;
    State* defaultLower;
    State* defaultUpper;
    char pad128[0x148-0x128];
    double lowerTime, upperTime;
    bool ignoreTime;
    void* Find(WString&);                             // 0x5c7ab0
    State* Lookup(void*);                             // 0x5c7b50
};
#pragma pack(pop)
#undef V16
#undef V4

// FUNCTION: 005cb1f0 ?vf6D@Encounter@gaia@@UAEXXZ
void Encounter::vf6D()
{
    if (!states.size()) return;
    for (States::iterator it = states.begin(); it != states.end(); ++it) {
        State* s = *it;
        if (s->GetKind() == 3)
            s->Update();
    }
    State* lowerState = lower;
    State* upperState = upper;
    bool upperSet = false;
    bool lowerSet = false;
    Weights lowerWeights, upperWeights;
    States lowerStates, upperStates;
    lowerWeights.reserve(20);
    upperWeights.reserve(20);
    lowerStates.reserve(20);
    upperStates.reserve(20);

    // A full-body state occupies both slots.
    if (forcedLower) {
        if (forcedLower != lower) ChangeState(forcedLower, true);
        lowerSet = true;
        if (forcedLower->GetKind() == 2) {
            forcedUpper = 0;
            upperSet = true;
        }
    }
    if (forcedUpper) {
        if (forcedUpper != upper) ChangeState(forcedUpper, true);
        upperSet = true;
    }
    if (!lowerSet || !upperSet) {
        lowerWeights.clear();
        upperWeights.clear();
        lowerStates.clear();
        upperStates.clear();
        // Give the current state a decaying bonus for ten seconds.
        for (States::iterator it = states.begin(); it != states.end(); ++it) {
            State* s = *it;
            double weight = s->Weight();
            if (weight <= 0.0) continue;
            weight *= s->Priority() * 2 + 1;
            vf38();
            if (s->GetKind() == 0) {
                if (s == upperState && upperTime + 10.0 > time && !ignoreTime) {
                    double bonus = upperTime + 10.0 - time;
                    if (bonus > 2.0) bonus = 2.0;
                    weight += bonus * weight;
                }
                upperWeights.push_back(weight);
                upperStates.push_back(s);
            } else if (s->GetKind() != 3) {
                if (s == lowerState && lowerTime + 10.0 > time && !ignoreTime) {
                    double bonus = lowerTime + 10.0 - time;
                    if (bonus > 2.0) bonus = 2.0;
                    weight += bonus * weight;
                }
                lowerWeights.push_back(weight);
                lowerStates.push_back(s);
            }
        }
        if (lowerWeights.size() && !lowerSet) {
            double best = 0.0;
            unsigned index = 0;
            lowerSet = true;
            for (unsigned i = 0; i < lowerWeights.size(); ++i) {
                if (lowerWeights[i] > best) {
                    best = lowerWeights[i];
                    index = i;
                }
            }
            State* next = lowerStates[index];
            if (next != lowerState) {
                ChangeState(next, false);
                lowerState = next;
            }
        }
        if (upperWeights.size() && (!lowerState || lowerState->GetKind() != 2) && !upperSet) {
            upperSet = true;
            double best = 0.0;
            unsigned index = 0;
            for (unsigned i = 0; i < upperWeights.size(); ++i) {
                if (upperWeights[i] > best) {
                    best = upperWeights[i];
                    index = i;
                }
            }
            State* next = upperStates[index];
            if (next != upperState) {
                ChangeState(next, false);
                upperState = next;
            }
        }
    }
    ignoreTime = false;
    if (!lowerSet) {
        if (!defaultLower) defaultLower = Lookup(Find(lowerName));
        if (defaultLower != lowerState) ChangeState(defaultLower, true);
    }
    if (!upperSet) {
        if (!defaultUpper) defaultUpper = Lookup(Find(upperName));
        if (defaultUpper != upperState) ChangeState(defaultUpper, true);
    }
    if (upper) {
        upperFlag = true;
        upper->Update();
    }
    if (lower) {
        lowerFlag = true;
        lower->Update();
    }
}
}

// STATUS: MATCH (VS2005 real STL, nested sink sdt240; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Destroys the list of players that a dedicated server knows.
// NAME: sr::KnownPlayers::~KnownPlayers
#define ARR_DTOR
#define MFR_THROW throw()
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
#ifndef MFR_THROW
#define MFR_THROW
#endif
void __stdcall Mem_FreeOrRelease(void* p, void* heap) MFR_THROW;
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };
struct Archive { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
                 virtual void Read(void* p, int n); };
template<class T> struct Array {
    T* data;
    int capacity;
#ifdef ARR_DTOR
    ~Array() { if (data) delete[] data; }
    Array() : data(0), capacity(0) {}
#endif
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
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
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) T[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    Array(const Array& o) : data(0), capacity(0) {
        int n = o.capacity;
        if (n > 0) {
            const T* src = o.data;
            capacity = n;
            data = new (g_allocDesc) T[n];
            for (int i = 0; i < capacity; i++) data[i] = src[i];
        }
    }
    Array(const T& v, int n) : data(0), capacity(0) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = v; }
    void Assign(int n, const T* src) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = src[i]; }
    void Assign2(const T* src, int n) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = src[i]; }
    void Fill2(const T& v, int n) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = v; }
    void Fill(int n, const T& v) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = v; }
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
    void Grow(int i) { if (i >= capacity) Resize(i + 1); }
    __forceinline void Append(const T& v) { int n = capacity; Resize(n + 1); data[n] = v; }
    void SetSize(int n) { Resize(n); }
};
template<class T> Archive& operator>>(Archive& ar, Array<T>& a) {
    int n; ar.Read(&n, 4); a.Resize(n); if (n > 0) ar.Read(a.data, a.capacity * sizeof(T)); return ar;
}
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    void SetCount(int n) { Reserve(n, count); count = n; }
    void Grow(int i) { if (i >= count) SetCount(i + 1); }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};
struct P2 { int a[2]; }; struct P3 { int a[3]; }; struct P4 { int a[4]; }; struct P16 { int a[16]; };
struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct S200 { int p0; int p1; int p2; Array<char > arr; int q0; int q1; S200(); ~S200(); };
S200::S200() {}
S200::~S200() {}
typedef S200& (S200::*PF_S200)(const S200&); PF_S200 G_S200() { return &S200::operator=; }
struct S201 { int p0; int p1; int p2; int p3; Array<char > arr; S201(); ~S201(); };
S201::S201() {}
S201::~S201() {}
typedef S201& (S201::*PF_S201)(const S201&); PF_S201 G_S201() { return &S201::operator=; }
struct S202 { int p0; int p1; int p2; int p3; Array<char > arr; int q0; S202(); ~S202(); };
S202::S202() {}
S202::~S202() {}
typedef S202& (S202::*PF_S202)(const S202&); PF_S202 G_S202() { return &S202::operator=; }
struct S203 { int p0; int p1; int p2; int p3; Array<char > arr; int q0; int q1; S203(); ~S203(); };
S203::S203() {}
S203::~S203() {}
typedef S203& (S203::*PF_S203)(const S203&); PF_S203 G_S203() { return &S203::operator=; }
struct S204 { int p0; int p1; int p2; int p3; int p4; Array<char > arr; S204(); ~S204(); };
S204::S204() {}
S204::~S204() {}
typedef S204& (S204::*PF_S204)(const S204&); PF_S204 G_S204() { return &S204::operator=; }
struct S205 { int p0; int p1; int p2; int p3; int p4; Array<char > arr; int q0; S205(); ~S205(); };
S205::S205() {}
S205::~S205() {}
typedef S205& (S205::*PF_S205)(const S205&); PF_S205 G_S205() { return &S205::operator=; }
struct S206 { int p0; int p1; int p2; int p3; int p4; Array<char > arr; int q0; int q1; S206(); ~S206(); };
S206::S206() {}
S206::~S206() {}
typedef S206& (S206::*PF_S206)(const S206&); PF_S206 G_S206() { return &S206::operator=; }
struct S207 { int p0; int p1; int p2; int p3; int p4; int p5; Array<char > arr; S207(); ~S207(); };
S207::S207() {}
S207::~S207() {}
typedef S207& (S207::*PF_S207)(const S207&); PF_S207 G_S207() { return &S207::operator=; }
struct S208 { int p0; int p1; int p2; int p3; int p4; int p5; Array<char > arr; int q0; S208(); ~S208(); };
S208::S208() {}
S208::~S208() {}
typedef S208& (S208::*PF_S208)(const S208&); PF_S208 G_S208() { return &S208::operator=; }
struct S209 { int p0; int p1; int p2; int p3; int p4; int p5; Array<char > arr; int q0; int q1; S209(); ~S209(); };
S209::S209() {}
S209::~S209() {}
typedef S209& (S209::*PF_S209)(const S209&); PF_S209 G_S209() { return &S209::operator=; }
struct S210 { Array<int > a1; Array<int > a2; S210(); ~S210(); };
S210::S210() {}
S210::~S210() {}
typedef S210& (S210::*PF_S210)(const S210&); PF_S210 G_S210() { return &S210::operator=; }
struct S211 { int p0; Array<int > a1; Array<int > a2; S211(); ~S211(); };
S211::S211() {}
S211::~S211() {}
typedef S211& (S211::*PF_S211)(const S211&); PF_S211 G_S211() { return &S211::operator=; }
struct S212 { int p0; int p1; Array<int > a1; Array<int > a2; S212(); ~S212(); };
S212::S212() {}
S212::~S212() {}
typedef S212& (S212::*PF_S212)(const S212&); PF_S212 G_S212() { return &S212::operator=; }
struct S213 { int p0; int p1; int p2; Array<int > a1; Array<int > a2; S213(); ~S213(); };
S213::S213() {}
S213::~S213() {}
typedef S213& (S213::*PF_S213)(const S213&); PF_S213 G_S213() { return &S213::operator=; }
struct S214 { Array<int > a1; Array<float > a2; S214(); ~S214(); };
S214::S214() {}
S214::~S214() {}
typedef S214& (S214::*PF_S214)(const S214&); PF_S214 G_S214() { return &S214::operator=; }
struct S215 { int p0; Array<int > a1; Array<float > a2; S215(); ~S215(); };
S215::S215() {}
S215::~S215() {}
typedef S215& (S215::*PF_S215)(const S215&); PF_S215 G_S215() { return &S215::operator=; }
struct S216 { int p0; int p1; Array<int > a1; Array<float > a2; S216(); ~S216(); };
S216::S216() {}
S216::~S216() {}
typedef S216& (S216::*PF_S216)(const S216&); PF_S216 G_S216() { return &S216::operator=; }
struct S217 { int p0; int p1; int p2; Array<int > a1; Array<float > a2; S217(); ~S217(); };
S217::S217() {}
S217::~S217() {}
typedef S217& (S217::*PF_S217)(const S217&); PF_S217 G_S217() { return &S217::operator=; }
struct S218 { Array<int > a1; Array<P2 > a2; S218(); ~S218(); };
S218::S218() {}
S218::~S218() {}
typedef S218& (S218::*PF_S218)(const S218&); PF_S218 G_S218() { return &S218::operator=; }
struct S219 { int p0; Array<int > a1; Array<P2 > a2; S219(); ~S219(); };
S219::S219() {}
S219::~S219() {}
typedef S219& (S219::*PF_S219)(const S219&); PF_S219 G_S219() { return &S219::operator=; }
struct S220 { int p0; int p1; Array<int > a1; Array<P2 > a2; S220(); ~S220(); };
S220::S220() {}
S220::~S220() {}
typedef S220& (S220::*PF_S220)(const S220&); PF_S220 G_S220() { return &S220::operator=; }
struct S221 { int p0; int p1; int p2; Array<int > a1; Array<P2 > a2; S221(); ~S221(); };
S221::S221() {}
S221::~S221() {}
typedef S221& (S221::*PF_S221)(const S221&); PF_S221 G_S221() { return &S221::operator=; }
struct S222 { Array<int > a1; Array<P3 > a2; S222(); ~S222(); };
S222::S222() {}
S222::~S222() {}
typedef S222& (S222::*PF_S222)(const S222&); PF_S222 G_S222() { return &S222::operator=; }
struct S223 { int p0; Array<int > a1; Array<P3 > a2; S223(); ~S223(); };
S223::S223() {}
S223::~S223() {}
typedef S223& (S223::*PF_S223)(const S223&); PF_S223 G_S223() { return &S223::operator=; }
struct S224 { int p0; int p1; Array<int > a1; Array<P3 > a2; S224(); ~S224(); };
S224::S224() {}
S224::~S224() {}
typedef S224& (S224::*PF_S224)(const S224&); PF_S224 G_S224() { return &S224::operator=; }
struct S225 { int p0; int p1; int p2; Array<int > a1; Array<P3 > a2; S225(); ~S225(); };
S225::S225() {}
S225::~S225() {}
typedef S225& (S225::*PF_S225)(const S225&); PF_S225 G_S225() { return &S225::operator=; }
struct S226 { Array<int > a1; Array<P4 > a2; S226(); ~S226(); };
S226::S226() {}
S226::~S226() {}
typedef S226& (S226::*PF_S226)(const S226&); PF_S226 G_S226() { return &S226::operator=; }
struct S227 { int p0; Array<int > a1; Array<P4 > a2; S227(); ~S227(); };
S227::S227() {}
S227::~S227() {}
typedef S227& (S227::*PF_S227)(const S227&); PF_S227 G_S227() { return &S227::operator=; }
struct S228 { int p0; int p1; Array<int > a1; Array<P4 > a2; S228(); ~S228(); };
S228::S228() {}
S228::~S228() {}
typedef S228& (S228::*PF_S228)(const S228&); PF_S228 G_S228() { return &S228::operator=; }
struct S229 { int p0; int p1; int p2; Array<int > a1; Array<P4 > a2; S229(); ~S229(); };
S229::S229() {}
S229::~S229() {}
typedef S229& (S229::*PF_S229)(const S229&); PF_S229 G_S229() { return &S229::operator=; }
struct S230 { Array<int > a1; Array<P16 > a2; S230(); ~S230(); };
S230::S230() {}
S230::~S230() {}
typedef S230& (S230::*PF_S230)(const S230&); PF_S230 G_S230() { return &S230::operator=; }
struct S231 { int p0; Array<int > a1; Array<P16 > a2; S231(); ~S231(); };
S231::S231() {}
S231::~S231() {}
typedef S231& (S231::*PF_S231)(const S231&); PF_S231 G_S231() { return &S231::operator=; }
struct S232 { int p0; int p1; Array<int > a1; Array<P16 > a2; S232(); ~S232(); };
S232::S232() {}
S232::~S232() {}
typedef S232& (S232::*PF_S232)(const S232&); PF_S232 G_S232() { return &S232::operator=; }
struct S233 { int p0; int p1; int p2; Array<int > a1; Array<P16 > a2; S233(); ~S233(); };
S233::S233() {}
S233::~S233() {}
typedef S233& (S233::*PF_S233)(const S233&); PF_S233 G_S233() { return &S233::operator=; }
struct S234 { Array<int > a1; Array<V3 > a2; S234(); ~S234(); };
S234::S234() {}
S234::~S234() {}
typedef S234& (S234::*PF_S234)(const S234&); PF_S234 G_S234() { return &S234::operator=; }
struct S235 { int p0; Array<int > a1; Array<V3 > a2; S235(); ~S235(); };
S235::S235() {}
S235::~S235() {}
typedef S235& (S235::*PF_S235)(const S235&); PF_S235 G_S235() { return &S235::operator=; }
struct S236 { int p0; int p1; Array<int > a1; Array<V3 > a2; S236(); ~S236(); };
S236::S236() {}
S236::~S236() {}
typedef S236& (S236::*PF_S236)(const S236&); PF_S236 G_S236() { return &S236::operator=; }
struct S237 { int p0; int p1; int p2; Array<int > a1; Array<V3 > a2; S237(); ~S237(); };
S237::S237() {}
S237::~S237() {}
typedef S237& (S237::*PF_S237)(const S237&); PF_S237 G_S237() { return &S237::operator=; }
struct S238 { Array<int > a1; Array<WS > a2; S238(); ~S238(); };
S238::S238() {}
S238::~S238() {}
typedef S238& (S238::*PF_S238)(const S238&); PF_S238 G_S238() { return &S238::operator=; }
struct S239 { int p0; Array<int > a1; Array<WS > a2; S239(); ~S239(); };
S239::S239() {}
S239::~S239() {}
typedef S239& (S239::*PF_S239)(const S239&); PF_S239 G_S239() { return &S239::operator=; }

// FUNCTION: 006efc20 ??1S239@@QAE@XZ
void tw2_anchor_006efc20() {}

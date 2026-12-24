// STATUS: MATCH
// DOES: [Audio] Updates where the players hear from and changes the sound of the surroundings when they enter another area.
// NAME: Adept::WSoundManager::UpdateListeners
#include <string.h>
#pragma intrinsic(wcscmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*);              // 0x466680
extern void* g_heap;                                         // 0x11e86d8

struct WStr {
    wchar_t* text;
    long* Rc() const { return (long*)((char*)text - 4); }
    bool Blank() const;                                     // 0x466dc0
    __forceinline bool operator!=(const WStr& other) const {
        const wchar_t* b = other.text;
        const wchar_t* a = text;
        if (!a) { if (!b) return false; return true; }
        if (!b) return true;
        return wcscmp(a, b) != 0;
    }
    WStr& operator=(const WStr& other) {
        if (text && !InterlockedDecrement(Rc())) Mem_FreeOrRelease(Rc(), g_heap);
        text = other.text;
        if (text) InterlockedIncrement(Rc());
        return *this;
    }
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x, y-v.y, z-v.z); }
    Vec3 operator/(float t) const {
        float f = 1.0f / t;
        Vec3 v;
        v.x = f * x;
        v.y = f * y;
        v.z = f * z;
        return v;
    }
};
struct __declspec(align(16)) Matrix { Vec3 right, up, front, pos; };
struct AkListenerPosition { Vec3 front, top, position; };
struct ListenerState { AkListenerPosition listener; Vec3 velocity, front, up; };
namespace AK { namespace SoundEngine {
    int SetListenerPosition(const AkListenerPosition&, unsigned long); // 0x98b380
} }
struct Camera { char pad[0x90]; Matrix transform; };
#define V4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
struct Provider {
    V16(a) V16(b) virtual void v32(); virtual void v33(); virtual void v34();
    virtual Matrix GetTransform();                           // +0x8c
};
struct Event {
    int pad;
    unsigned id;
    void Stop();                                             // 0x4e5050
};
struct Entry { void* object; unsigned tag; };
extern Entry g_HandleTable[];                                // 0x11e8cf0
template<class T> struct Handle {
    unsigned id;
    __forceinline T* Get(volatile Entry& copy) const {
        volatile Entry* q = &g_HandleTable[id & 0xffff];
        void* obj = q->object;
        unsigned tag = q->tag;
        unsigned key = id;
        copy.object = obj;
        copy.tag = tag;
        unsigned __int64 a = copy.tag;
        unsigned __int64 b = key;
        if (a == b) return (T*)copy.object;
        return 0;
    }
    void operator=(T* obj) { if (obj) id = obj->id; else id = 0; }
};
// Preserve separate handle snapshots while the event names are compared.
#pragma pack(push, 4)
struct ListenerSample {
    Vec3 pos;
    double elapsed;
    volatile Entry shared, sameCurrent, sameNext, camera, provider;
};
#pragma pack(pop)
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;                                      // 0x126deec
struct Listener {
    virtual void SetPosition(int, const Vec3&);
    virtual const WStr& GetEvent(int);
};
template<class T> struct Array {
    T* data;
    int size;
    T& operator[](int i) { return data[i]; }
};
struct Audio {
    char pad[0xd];
    bool enabled;
    char padE[0x1c - 0xe];
    Listener* callback;
    Array<WStr> names;
    Array<Handle<Event> > events;
    double lastTime;
    Array<bool> active;
    Array<Vec3> previous;
    Array<Handle<Provider> > providers;
    Array<Handle<Camera> > cameras;
    Event* Play(const wchar_t*, int);                        // 0x4e1d30
    void UpdateListeners();
};

// FUNCTION: 004e20e0
void Audio::UpdateListeners()
{
    ListenerSample sample;
    double& elapsed = sample.elapsed;
    elapsed = 0.0;
    for (int j = 0; j < 2; ++j) {
        if (active[j]) {
            double dt = lastTime != 0.0 ? g_clock->time - lastTime : 0.0;
            lastTime = g_clock->time;
            elapsed = dt;
            break;
        }
    }
    for (int i = 0; i < 2; ++i) {
        Matrix m;
        Camera* camera = cameras[i].Get(sample.camera);
        if (camera) m = camera->transform;
        else {
            Provider* provider = providers[i].Get(sample.provider);
            if (!provider) continue;
            m = provider->GetTransform();
        }
        Vec3& pos = sample.pos;
        pos = m.pos;
        ListenerState state;
        state.listener.position = pos;
        state.front = m.front;
        state.listener.front = m.front;
        state.up = m.up;
        state.listener.top = m.up;
        if (elapsed != 0.0) {
            Vec3 delta(pos);
            const Vec3& pr = previous[i];
            delta.x -= pr.x; delta.y -= pr.y; delta.z -= pr.z;
            state.velocity = delta / (float)elapsed;
        } else {
            state.velocity = Vec3(0.0f, 0.0f, 0.0f);
        }
        previous[i] = pos;
        if (callback) {
            callback->SetPosition(i, pos);
            const WStr& name = callback->GetEvent(i);
            if (name != names[i]) {
                if (enabled) {
                    int j;
                    for (j = 0; j < 2; ++j)
                        if (j != i && !(names[i] != names[j]) && events[j].Get(sample.sameCurrent)) break;
                    if (j == 2) {
                        __declspec(align(8)) volatile Entry current;
                        Event* old = events[i].Get(current);
                        if (old) old->Stop();
                    }
                    if (!name.Blank()) {
                        for (j = 0; j < 2; ++j)
                            if (j != i && !(name != names[j]) && events[j].Get(sample.sameNext)) break;
                        if (j == 2) {
                            const wchar_t* eventName = name.text;
                            events[i] = Play(eventName, 0);
                        } else
                            events[i] = events[j].Get(sample.shared);
                    }
                }
                names[i] = name;
            }
        }
        if (enabled) AK::SoundEngine::SetListenerPosition(state.listener, i);
    }
}

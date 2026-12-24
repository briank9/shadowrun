// STATUS: MATCH
// DOES: [Physics] Main loop of the ray thread: shoots the waiting rays through the world and notes what they hit.
// NAME: gaia::HavokManager::Run
struct CriticalSection { unsigned data[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);

struct __declspec(align(16)) Vec4 { float x, y, z, w; };

struct RayJob {
    unsigned short filter, flags;
    Vec4 from, to[5];
    unsigned char flag;
    int count, id;
    unsigned short tag;
    RayJob(const RayJob&);
};

struct RayResult {
    int hits;
    unsigned object;
    unsigned short tag;
    int id;

    RayResult& operator=(const RayResult& rhs) {
        static_cast<volatile RayResult*>(this)->hits = rhs.hits;
        static_cast<volatile RayResult*>(this)->object = rhs.object;
        tag = rhs.tag;
        id = rhs.id;
        return *this;
    }
};

struct Hit { unsigned pad, object; };

struct GroupRayCaster {
    int data[6];
    GroupRayCaster(int);
    ~GroupRayCaster();
    void SetFilter(int index, unsigned short filter, unsigned short flags);
    void SetRay(int index, const Vec4& from, const Vec4& to);
    bool HasHit(int index);
    Hit* GetHit(int index);
};

struct __declspec(align(16)) BaseRayCaster { int data[0xd0 / 4]; };
struct SightCaster : BaseRayCaster {
    SightCaster(unsigned short flags, const Vec4& from, const Vec4& to);
    ~SightCaster();
    Hit* GetHit();
};
struct ClosestCaster : BaseRayCaster {
    ClosestCaster(unsigned short filter, unsigned short flags, const Vec4& from, const Vec4& to);
    ~ClosestCaster();
    Hit* GetHit();
};

struct Sync {
    void Wait();
    void Release();
};
struct World {
    char pad[0x130];
    Sync sync;
    bool CastRay(BaseRayCaster*);
    void CastRays(GroupRayCaster*);
};
extern World* g_world;
extern unsigned short g_sightFilter;

struct WorldLock {
    WorldLock() { g_world->sync.Wait(); }
    ~WorldLock() { g_world->sync.Release(); }
};

namespace gaia {
struct HavokManager {
    char pad[0xc];
    void* thread;
    int pad10;
    volatile int stop;
    int pad18;
    void* event;
    CriticalSection lock;
    RayJob jobs[256];
    RayResult results[512];
    int write, read, pad_a048, field_a04c;
    void* Event() { return event; }
    int vf01();
};

// FUNCTION: 005854a0
int HavokManager::vf01() {
    while (!stop) {
        if (stop) return 1;
        World* world = g_world;
        if (!world)
            WaitForSingleObject(Event(), 250);

        EnterCriticalSection(&lock);
        int end = write;
        int pending = end - read;
        if (pending < 0) pending += 0x40000000;
        if (pending > 256) pending = 256;
        int index = end - pending;
        if (index < 0) index += 0x40000000;
        if (index != end) {
            field_a04c = 0;
            int position = index & 255;
            RayJob job(jobs[position]);
            jobs[position].id = -1;
            if (job.id != -1) {
                int slot = index & 511;
                LeaveCriticalSection(&lock);
                RayResult result;
                result.hits = 0;
                result.object = 0;
                if (job.count > 1) {
                    GroupRayCaster caster(job.count);
                    for (int i = 0; i < job.count; ++i) {
                        caster.SetFilter(i, job.filter, job.flags);
                        caster.SetRay(i, job.from, job.to[i]);
                    }
                    WorldLock guard;
                    world->CastRays(&caster);
                    for (int i = 0; i < job.count; ++i) {
                        if (caster.HasHit(i)) {
                            ++result.hits;
                            Hit* hit = caster.GetHit(i);
                            result.object = hit ? hit->object : 0;
                        }
                    }
                } else if (job.filter == g_sightFilter) {
                    SightCaster caster(job.flags, job.from, job.to[0]);
                    WorldLock guard;
                    if (world->CastRay(&caster)) {
                        result.hits = 1;
                        Hit* hit = caster.GetHit();
                        result.object = hit ? hit->object : 0;
                    }
                } else {
                    ClosestCaster caster(job.filter, job.flags, job.from, job.to[0]);
                    WorldLock guard;
                    if (world->CastRay(&caster)) {
                        result.hits = 1;
                        Hit* hit = caster.GetHit();
                        result.object = hit ? hit->object : 0;
                    }
                }
                result.tag = job.tag;
                result.id = job.id;
                EnterCriticalSection(&lock);
                results[slot] = result;
            }
            read = (index + 1) & 0x3fffffff;
            LeaveCriticalSection(&lock);
        } else if (thread) {
            LeaveCriticalSection(&lock);
            WaitForSingleObject(Event(), 50);
        } else {
            LeaveCriticalSection(&lock);
        }
    }
    return 0;
}
}

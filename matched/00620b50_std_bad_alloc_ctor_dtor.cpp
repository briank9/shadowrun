// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Matches the bones of the physics skeleton with those of the animation skeleton and logs missing ones.
// NAME: Havok::RagDoll::MapBones
// Map Havok joints to Adept indices and build parent links. 3204 bytes through ret.
#include <new>

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                        // 0x11e86e0
extern void* g_heap;                                 // 0x11e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
void* operator new[](unsigned, AllocDesc&);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T>
struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int keep = n < capacity ? n : capacity;
                while (keep) {
                    --keep;
                    next[keep] = data[keep];
                }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
struct InlineArrayAlloc {
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
    static __forceinline void* operator new[](unsigned n, AllocDesc& desc) {
        void* p = Mem_AllocWithTlsHeap(n, desc.heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};

#include <string.h>
#pragma intrinsic(strcmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
template<typename T> struct Text {
    T* data;
    Text() : data(0) {}
    Text(const T*); // 00467360
    ~Text() {
        if (data && InterlockedDecrement((long*)data - 1) == 0) {
            long* p = (long*)data - 1;
            Mem_FreeOrRelease(p, g_heap);
        }
    }
    Text Token(int, const T*) const; // 00469ab0
    void ToLower(); // 00468fd0
    void Append(const T*); // 0045cc40
    __forceinline bool operator!=(const char* s) const {
        if (!data) {
            if (!s) return false;
        } else if (s) {
            return strcmp(data, s) != 0;
        }
        return true;
    }
};
typedef Text<char> String;
typedef Text<wchar_t> WString;
__declspec(noinline) bool Str_CompareBytes(const String& a, const char* b) {
    if (!a.data) {
        if (!b) return false;
    } else if (b) {
        return strcmp(a.data, b) != 0;
    }
    return true;
}
void Format(WString*, const wchar_t*, ...); // 00412400
struct Log { void Add(const WString&); }; // 0048f120
struct List {
    int count, other;
    String* names;
    __forceinline int Find(const String& s) const {
        for (int i = 0; i < count; ++i) {
            if (!(names[i] != s.data)) return i;
        }
        return -1;
    }
};
struct Joint { const char* name; };
struct Skeleton {
    int unused;
    short* parents;
    int extra;
    Joint** joints;
    int count;
};
struct Model { char unused[0x20]; Skeleton* skeleton; };
struct Index : InlineArrayAlloc { int value; };
struct JointMap {
    char pad[0x1c];
    Model* model;
    char p20[8];
    Skeleton *normal, *high;
    char p30[0x70];
    int vel, velY, root, torso2, torso3, torso4;
    int rFemur, rTibia, rAnkle, lFemur, lTibia, lAnkle;
    char pd0[12];
    Array<int> highIds;
    Array<Index> normalIds;
    char pec[0x10];
    Array<Index> childIds, parentIds;
    void Build(Log*, List*);
};

// FUNCTION: 00620b50
void JointMap::Build(Log* log, List* list) {
    highIds.Resize(high->count);
    for (int i = 0; i < high->count; ++i) {
        String full(high->joints[i]->name);
        String name = full.Token(1, ":");
        name.ToLower();
        if (!(name != "j_l_femur") || !(name != "j_l_tibia") || !(name != "j_l_ankle") ||
            !Str_CompareBytes(name, "j_r_femur") || !Str_CompareBytes(name, "j_r_tibia") ||
            !Str_CompareBytes(name, "j_r_ankle"))
            name.Append("_above");

        if (!(name != "j_sim") || !(name != "j_world") || !(name != "j_vel") || !Str_CompareBytes(name, "j_vel_y")) {
            WString msg;
            Format(&msg, L"Should have joint %S in the havok skeleton", name.data);
            log->Add(msg);
            highIds.data[i] = -1;
        } else {
            highIds.data[i] = list->Find(name);
            if (highIds.data[i] == -1) {
                WString msg;
                Format(&msg, L"joint %S in the high res havok skeleton but not in the adept skeleton", name.data);
                log->Add(msg);
            }
        }
        if (!(name != "j_r_femur_above")) rFemur = i;
        if (!(name != "j_r_tibia_above")) rTibia = i;
        if (!(name != "j_r_ankle_above")) rAnkle = i;
        if (!(name != "j_l_femur_above")) lFemur = i;
        if (!(name != "j_l_tibia_above")) lTibia = i;
        if (!(name != "j_l_ankle_above")) lAnkle = i;
    }

    normalIds.Resize(normal->count);
    for (int i = 0; i < normal->count; ++i) {
        String name(normal->joints[i]->name);
        name.ToLower();
        if (!(name != "j_l_femur") || !(name != "j_l_tibia") || !(name != "j_l_ankle") ||
            !(name != "j_r_femur") || !(name != "j_r_tibia") || !Str_CompareBytes(name, "j_r_ankle"))
            name.Append("_above");

        if (!(name != "j_sim") || !(name != "j_world") || !(name != "j_vel") || !(name != "j_vel_y")) {
            WString msg;
            Format(&msg, L"Should have joint %S in the havok skeleton", name.data);
            log->Add(msg);
            normalIds.data[i].value = -1;
        } else {
            normalIds.data[i].value = list->Find(name);
        }
        if (!(name != "j_vel")) vel = i;
        if (!(name != "j_vel_y")) velY = i;
        if (!(name != "j_root")) root = i;
        if (!(name != "j_torso_2")) torso2 = i;
        if (!(name != "j_torso_3")) torso3 = i;
        if (!(name != "j_torso_4")) torso4 = i;
    }

    if (root == -1) {
        WString msg;
        Format(&msg, L"Should have joint j_root in the havok skeleton");
        log->Add(msg);
    }
    if (torso4 == -1) {
        WString msg;
        Format(&msg, L"Should have joint j_torso_4 in the havok skeleton");
        log->Add(msg);
    }
    childIds.Resize(normal->count);
    parentIds.Resize(normal->count);
    for (int i = 0; i < model->skeleton->count; ++i) {
        String name(normal->joints[i]->name);
        name.ToLower();
        int parent = model->skeleton->parents[i];
        childIds.data[i].value = i + 1;
        parentIds.data[i].value = parent + 1;
        if (!(name != "j_l_clav")) {
            childIds.data[i].value = 0;
            parentIds.data[i].value = 0;
        } else if (!(name != "j_r_clav")) {
            childIds.data[i].value = 0;
            parentIds.data[i].value = 0;
        } else if (!(name != "j_l_humerous")) {
            parentIds.data[i].value = model->skeleton->parents[parent] + 1;
        } else if (!(name != "j_r_humerous")) {
            parentIds.data[i].value = model->skeleton->parents[parent] + 1;
        }
    }
}

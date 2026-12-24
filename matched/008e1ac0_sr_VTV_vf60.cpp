// STATUS: MATCH
// DOES: [Animation] Turns the name of a joint or marker into its number; the names of the gun joint and of blend weights are special cases.
// NAME: sr::Object::FindPartByName
extern "C" __declspec(dllimport) int __cdecl strncmp(const char*, const char*, unsigned);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct Str {
    char* s;
    long* RefCount() const { return (long*)(s - 4); }
    Str(const Str& other) : s(other.s) {
        if (s) {
            long* r = RefCount();
            InterlockedIncrement(r);
        }
    }
    ~Str() {
        if (s && !InterlockedDecrement(RefCount()))
            Mem_FreeOrRelease(s - 4, g_heap);
    }
    void Assign(const char*);
    void ToLowerInPlace();
    Str Find(const char*) const;
    Str Find(const Str&) const;
};
extern "C" int __cdecl strcmp(const char*, const char*);
#pragma intrinsic(strcmp)
__declspec(noinline) bool Str_CompareBytes(const Str& a, const char* b) throw()
{
    if (!a.s) {
        if (!b) return false;
    } else if (b) {
        return strcmp(a.s, b) != 0;
    }
    return true;
}
struct Item { __declspec(noalias) Str Name() const throw(); };
struct Slots {
    bool GetIfNotSentinel(int key, int* result);
    void SetSlotValue(int key, int value);
};
struct Handle { unsigned id; Slots* Get(); };
int StringPool_Intern(const Str& name);

namespace sr {
struct VTV {
    char pad0[0x1c];
    Handle handle;
    char pad20[0x150 - 0x20];
    Str* names;
    int nameCount;
    char pad158[8];
    Item** items;
    int itemCount;
    int vf60(const Str& name);
};

// FUNCTION: 008e1ac0
int VTV::vf60(const Str& name)
{
    Str lower(name);
    if (*lower.RefCount() > 1)
        lower.Assign(lower.s);
    lower.ToLowerInPlace();
    if (!Str_CompareBytes(lower, "j_gun"))
        return -1;
    int index = -1;
    Slots* slots = handle.Get();
    int key = StringPool_Intern(lower);
    if (key != -1 && slots->GetIfNotSentinel(key, &index))
        return index;
    int n = nameCount;
    int m = itemCount;
    if (n && strncmp(lower.s, "j_", 2) == 0) {
        for (int i = 0; i < n; ++i) {
            Str joint = names[i];
            if (!Str_CompareBytes(lower, joint.s)) {
                index = i;
                goto found;
            }
            if (lower.Find("_blendweight_").s && lower.Find(joint).s) {
                index = i;
                goto found;
            }
        }
    }
    if (m && strncmp(lower.s, "s_", 2) == 0) {
        for (int i = 0; i < m; ++i) {
            Str item = items[i]->Name();
            if (!Str_CompareBytes(lower, item.s)) {
                index = n + i;
                break;
            }
        }
    }
found:
    if (key != -1)
        slots->SetSlotValue(key, index);
    return index;
}
}

// STATUS: MATCH
// DOES: [Animation] Returns the number of a joint or marker of the model by its name.
// NAME: sr::Biped::FindJointOrMarker
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char*, const char*, unsigned);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct String {
    char* str;
    long* Refs() const { return (long*)(str - 4); }
    String(const String& other) : str(other.str) {
        if (str) InterlockedIncrement(Refs());
    }
    ~String() {
        if (str && InterlockedDecrement(Refs()) == 0)
            Mem_FreeOrRelease(Refs(), g_heap);
    }
    void Assign(const char*);
    void ToLowerInPlace();
    void ToLower() {
        if (*Refs() > 1) Assign(str);
        ToLowerInPlace();
    }
};
bool __cdecl Str_CompareBytes(const String&, const char*) throw();
inline bool operator==(const String& a, const char* b) { return !Str_CompareBytes(a, b); }

struct Socket {
    char pad[0x48];
    String name;
    __declspec(noinline) String GetName() const { return name; }
};
struct Model {
    char pad[0x794];
    String* joints;
    int jointCount;
    char pad79c[8];
    Socket** sockets;
    int socketCount;
    int FindName(const String&);
};

// FUNCTION: 0096b170
int Model::FindName(const String& input)
{
    String name = input;
    name.ToLower();
    if (name == "j_gun") return -1;
    int nj = jointCount;
    int ns = socketCount;
    if (nj && strncmp(name.str, "j_", 2) == 0) {
        for (int i = 0; i < nj; ++i) {
            String joint = joints[i];
            if (name == joint.str) return i;
        }
    }
    if (ns && strncmp(name.str, "s_", 2) == 0) {
        for (int i = 0; i < ns; ++i) {
            String socket = sockets[i]->GetName();
            if (name == socket.str) return nj + i;
        }
    }
    return -1;
}

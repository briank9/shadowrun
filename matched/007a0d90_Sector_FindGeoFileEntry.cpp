// STATUS: MATCH
// DOES: [Map] Returns the folder of the map sector in the game files, taken from the path of its file sector.geo.
// NAME: sr::srSector::GetFolderName
#include <string.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;

struct String467360 {
    char* s;
    String467360(const char*);
    String467360(const String467360& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    String467360 GetNthToken(int index, const char* delimiter) const;
    bool operator!=(const char* str) const { if (!s) return true; return strcmp(s, str) != 0; }
    bool IsBlank() const;
    void Append(char);
    void Append(const char*);
    static void Free(void* p) { Mem_FreeOrRelease(p, g_strHeap); }
    long* Rc() const { return (long*)(s - 4); }
    ~String467360() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    String467360& operator=(const String467360& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0) Free(Rc());
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};

struct Id {
    unsigned a, b;
    bool operator!=(const Id& o) const { return a != o.a || b != o.b; }
};
extern Id g_nullId;
namespace IO {
struct Resource {
    int pad[10];
    const char* path;
    int pad2C[3];
    Resource(const Id&, int, int);
    ~Resource();
};
}
struct Sector {
    char pad[0x210];
    Id id;
    String467360 FindGeoFileEntry();
};

// FUNCTION: 007a0d90
String467360 Sector::FindGeoFileEntry() {
    String467360 result("???");
    if (id != g_nullId) {
        IO::Resource resource(id, 0, 1);
        String467360 path(resource.path);
        result = path.GetNthToken(3, "\\");
        int i = 4;
        for (;;) {
            String467360 part = path.GetNthToken(i++, "\\");
            if (part.IsBlank()) break;
            if (part != "sector.geo") {
                result.Append('\\');
                result.Append(part.s);
            } else {
                break;
            }
        }
    }
    return result;
}

// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Reads the areas that characters must not enter from the settings file.
// NAME: BlockedAreas::Load
#include <new>

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class C>
struct Text {
    C* s;
    const C* Str() const { return s; }
    void Assign(const C*);
    Text() : s(0) {}
    Text(const C* src) { Assign(src); }
    long* Rc() const { return (long*)((char*)s - 4); }
    void Release() {
        if (s) {
            if (InterlockedDecrement(Rc()) == 0) Free(Rc());
        }
    }
    ~Text() { Release(); }
    Text& operator=(const Text& rhs) {
        Release();
        s = rhs.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};
typedef Text<wchar_t> WString;
typedef Text<char> String;
String String_AssignFromWide(const WString&);

struct Value { int pad[2]; WString text; };
struct Table { Value* NextMatchingEntry(const WString&); };
struct Reader {
    int pad[5];
    Table** table;
    int rest[5];
    Reader(void* src);
    ~Reader();
};
struct Item { bool Read(Reader& reader); };
struct List { int pad[2]; int count; int capacity; Item** data; };
struct Map { List* FindValueByKey(const WString& name); };

struct Xform {
    float m[12];
    static void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
bool Parse_Matrix16FromString(const WString&, Xform*);
template<class T>
struct Vec { int fields[4]; void PushBack(const T& v); };
struct BlockedAreas {
    Vec<Xform*> boxes;
    Vec<String> maps;
    void Load(Map* data);
};

// FUNCTION: 007db520
void BlockedAreas::Load(Map* data)
{
    List* areas = data->FindValueByKey(L"BlockedAreas");
    if (areas) {
        int n = areas->count;
        for (int i = 0; i < n; ++i) {
            Item* item = areas->data[i];
            Reader reader(0);
            if (item->Read(reader)) {
                Table* table = *reader.table;
                if (table) {
                    Value* obb = table->NextMatchingEntry(L"obb");
                    Value* map = table->NextMatchingEntry(L"map");
                    WString matrix, name;
                    matrix = obb->text;
                    name = map->text;
                    Xform* box = new Xform;
                    Parse_Matrix16FromString(matrix, box);
                    boxes.PushBack(box);
                    String temp = String_AssignFromWide(name);
                    maps.PushBack(temp.Str());
                }
            }
        }
    }
}

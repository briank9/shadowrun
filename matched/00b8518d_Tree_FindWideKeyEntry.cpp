// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Loads a skin file: every object with an "Id" becomes a visual under prefix and name, with its translated texts.
// NAME: XuiLoadVisuals
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
extern "C" unsigned int __cdecl wcslen(const wchar_t*);
extern "C" wchar_t* __cdecl wcscpy(wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp, wcslen, wcscpy)

struct Item { int pad[4]; const wchar_t* name; int type; };
struct Arr;
struct Entry { int key; Item* item; };
struct Arr {
    int count;
    int stride;
};
__forceinline int Count(Arr* a) { return !a ? 0 : a->count; }
__forceinline Entry* At(Arr* a, int i) { return (Entry*)((char*)a + a->stride * i + 8); }

struct OEntry { int key; Arr* sub; };
struct Obj {
    int pad0[2];
    Arr* arr;     // +8
    int pad1[6];
    unsigned flags; // +0x24
    int Count() { return !arr ? 0 : arr->count; }
    OEntry* At(int i) { return (OEntry*)((char*)arr + arr->stride * i + 8); }
};

struct Traverser {
    void Traverse(OEntry* e, const wchar_t* name);
};

long __stdcall Loader_ParseBixuChunk(int a, Obj** out);
void __stdcall w_InterlockedIncrement(void* p);
long __stdcall Obj_DecRefAndFree(Obj* p);
long __stdcall Xui_CreateElementNode(int a, const wchar_t* name);
void __stdcall Obj_ReadFlagValue(Entry* e, wchar_t** out);
wchar_t* __stdcall Mem_AllocWithFloatConst(unsigned int n);
void __stdcall SafeFree_Object(void* p);
long __stdcall Registry_AddRefLocked(const wchar_t* key, OEntry* e, Obj* o);
Traverser* __stdcall Lookup_GetFieldLocked(const wchar_t* name);
extern const wchar_t g_keyName[];

// FUNCTION: 00b8518d
long __stdcall Tree_FindWideKeyEntry(int a, const wchar_t* name)
{
    Obj* obj;
    long hr = Loader_ParseBixuChunk(a, &obj);
    if (hr < 0) return hr;
    w_InterlockedIncrement(obj);
    hr = Xui_CreateElementNode(a, name);
    if (hr < 0) { Obj_DecRefAndFree(obj); return hr; }
    for (int i = 0; i < obj->Count(); i++)
        w_InterlockedIncrement(obj->At(i));
    obj->flags |= 8;
    for (int k = 0; k < obj->Count(); k++) {
        wchar_t* val = 0;
        OEntry* e = obj->At(k);
        Arr* inner = e->sub;
        Entry* f;
        for (a = 0; ; a++) {
            if (a >= Count(inner)) goto next;
            f = At(inner, a);
            Item* it = f->item;
            if (wcscmp(it->name, g_keyName) == 0 && it->type == 5) break;
        }
        Obj_ReadFlagValue(f, &val);
        if (val) {
            wchar_t* full = val;
            if (name) {
                int n1 = wcslen(name);
                full = Mem_AllocWithFloatConst((wcslen(val) + n1) * 2 + 2);
                if (!full) { Obj_DecRefAndFree(obj); return 0x8007000e; }
                wcscpy(full, name);
                wcscpy(full + n1, val);
            }
            long r = Registry_AddRefLocked(full, e, obj);
            Traverser* t = Lookup_GetFieldLocked(name);
            if (t) t->Traverse(e, name);
            if (full != val) SafeFree_Object(full);
            if (r < 0) { Obj_DecRefAndFree(obj); return r; }
        }
    next:;
    }
    Obj_DecRefAndFree(obj);
    return 0;
}

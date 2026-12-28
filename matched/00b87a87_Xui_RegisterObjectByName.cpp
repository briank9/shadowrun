// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// NOTE: The map functions have their real bodies here (from 00b86dc9, 00b87924, 00b8794a and 00b8798c): cl then knows that Add does not
// NOTE: write through its reference parameter and keeps obj and old in registers.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" void* __stdcall MyRealloc(void* p, unsigned int size);

struct IXuiObj {
    virtual void __stdcall AddRef();
    virtual void __stdcall Release();
    virtual const wchar_t* __stdcall GetName();
    virtual int __stdcall IsValid();
    virtual long __stdcall Init(int flags);
};

struct KeyBits { int a, b, c; };
struct Key {
    int a, b, c;
    Key() : a(0), b(0), c(0) {}
    ~Key();
    int Init(const wchar_t* text);
};

struct ObjMap {
    Key* m_keys;
    IXuiObj** m_objs;
    int m_count;
    int m_cap;

    int FindIndex(const wchar_t* name);
    int RemoveAt(int index);

    void SetAt(int index, const Key* key, IXuiObj* const* obj) {
        Key* k = &m_keys[index];
        if (k) *(KeyBits*)k = *(const KeyBits*)key;
        IXuiObj** o = &m_objs[index];
        if (o) *o = *obj;
    }
    IXuiObj* Find(const wchar_t* name) {
        int i = FindIndex(name);
        if (i == -1) return 0;
        return m_objs[i];
    }
    int Remove(const wchar_t* name) {
        int i = FindIndex(name);
        int removed;
        if (i == -1) removed = 0;
        else removed = RemoveAt(i);
        return removed;
    }
    int Add(const wchar_t* name, IXuiObj* const& obj) {
        Key key;
        if (!key.Init(name)) return 0;
        if (m_count + 1 > m_cap) {
            void* keys = MyRealloc(m_keys, (m_count + 1) * 12);
            if (!keys) return 0;
            m_keys = (Key*)keys;
            void* objs = MyRealloc(m_objs, (m_count + 1) * 4);
            if (!objs) return 0;
            m_objs = (IXuiObj**)objs;
            m_cap = m_count + 1;
        }
        SetAt(m_count, &key, &obj);
        m_count++;
        key.a = 0;
        key.b = 0;
        key.c = 0;
        return 1;
    }
};

extern char g_xuiRegCS[0x18];
extern ObjMap* g_xuiRegMap;

struct Lock {
    void* cs;
    Lock(void* c) : cs(c) { EnterCriticalSection(c); }
    ~Lock() { LeaveCriticalSection(cs); }
};

// FUNCTION: 00b87a87 ?Xui_RegisterObjectByName@@YGJPAUIXuiObj@@PAPAU1@@Z
long __stdcall Xui_RegisterObjectByName(IXuiObj* obj, IXuiObj** pOld)
{
    if (!obj) return 0x80070057;
    if (!obj->IsValid()) return 0x8000ffff;
    const wchar_t* name = obj->GetName();
    if (!name || !*name) return 0x8000ffff;
    long hr = obj->Init(0);
    if (hr < 0) return hr;
    IXuiObj* old;
    {
        Lock lock(g_xuiRegCS);
        old = g_xuiRegMap->Find(name);
        if (old && !g_xuiRegMap->Remove(old->GetName())) return 0x80004005;
        if (!g_xuiRegMap->Add(name, obj)) {
            if (old) g_xuiRegMap->Add(old->GetName(), old);
            return 0x8007000e;
        }
        obj->AddRef();
    }
    if (pOld) *pOld = old;
    else if (old) old->Release();
    return 0;
}
// DOES: [UI] Registers a UI object under its own name; an older object with the same name is removed and handed back to the caller or released.

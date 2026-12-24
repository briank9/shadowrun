// STATUS: MATCH
// DOES: [AI] Returns the name of a member of a squad: the name of the squad and his number.
// NAME: gaia::Squad::GetMemberName
// operator+= (0x4010fa) has a stand-in noinline body here so cl knows it does not leak &r; WS_Concat is a made-up name
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) int __cdecl _itow_s(int value, wchar_t* buf, unsigned int size, int radix);
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

wchar_t* WS_Concat(wchar_t* s, const wchar_t* p);

struct WS {
    wchar_t* s;
    WS() {}
    void Init(const WS& o) { s = o.s; if (s) InterlockedIncrement(Rc()); }
    WS(const wchar_t* p);                             // 0x467320
    WS& operator=(const WS& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    WS(const WS& o) { Init(o); }
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
    __declspec(noinline) void operator+=(const wchar_t* p) { s = WS_Concat(s, p); }   // 0x4010fa
};

struct Item {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
    virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98();
    virtual bool IsActive();                          // +0x18c
};

struct Table {
    bool Find(Item* h);                               // 0x480840
    int Count();                                      // 0x4808c0
    Item* Get(int i);                                 // 0x480a20
};

extern const wchar_t s_empty[];                       // 0xf0d35c
extern const wchar_t s_prefix[];                      // 0xf2b200
extern const wchar_t s_suffix[];                      // 0xf19e2c

struct Obj {
    char pad_0[0x8c];
    Table tbl;
    char pad_8d[0x168 - 0x8d];
    WS name;
    WS FindMatchingIndexed(Item* h);
};

// FUNCTION: 005a4d40
WS Obj::FindMatchingIndexed(Item* h)
{
    int cnt = 0;
    if (!tbl.Find(h))
        return WS(s_empty);
    WS r;
    cnt = 0;
    r.Init(name);
    r += s_prefix;
    int n = tbl.Count();
    for (int i = 0; i < n; i++) {
        if (tbl.Get(i)->IsActive()) {
            if (tbl.Get(i) == h) {
                wchar_t buf[16];
                _itow_s(cnt, buf, 16, 10);
                r += buf;
                return r;
            }
            cnt++;
        }
    }
    r += s_suffix;
    return r;
}

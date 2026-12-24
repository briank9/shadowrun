// STATUS: MATCH
// DOES: [Audio] Finds the map area that a placeholder in a spoken line means, such as that of the speaker or of the artifact.
// NAME: sr::Dialogue::FindAreaForPlaceholder
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) int __cdecl isdigit(int);

struct WS {
    wchar_t* s;
    int Length() const { return (int)wcsnlen(s, 0x7fffffff); }
};
struct Pos { char pad0[0x24]; int pos; };
struct Query { int Find(int* pos, float r, int f); };    // 0x58ceb0
struct HRef { int Get(); };                              // 0x4ce200
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48();
    virtual Pos* GetPos(int h);         // 0x124
    char pad4[0x60 - 4];
    HRef ref;           // +0x60
};
struct Table { Obj* Lookup(); };                        // 0x71eb40
struct Ref { Obj* Resolve(); };                         // 0x71ea70
struct Ent { char pad0[0x11c]; Ref r; };
struct World {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual Query* GetQuery();          // 0x100
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c();
    virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50();
    virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c();
    virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60();
    virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
    virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c();
    virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70();
    virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78();
    virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c();
    virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80();
    virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88();
    virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c();
    virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90();
    virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
    virtual void v95(); virtual void v96();
    virtual Table* GetTable(int);       // 0x25c
};
extern World* g_world;   // 0x127905c

static __forceinline int TryObj(Query* q, Obj* o)
{
    if (o) {
        Pos* p = o->GetPos(o->ref.Get());
        int r = q->Find(&p->pos, 0.0f, 0);
        if (r)
            return r;
        p = o->GetPos(o->ref.Get());
        return q->Find(&p->pos, 1.0f, 0);
    }
    return 0;
}

// FUNCTION: 008a4980
int __stdcall Str_ParseFormatAndResolve(WS* str, Ent* ent, Obj* o5, int ret8, Obj* o9)
{
    const wchar_t* s = str->s;
    int len = str->Length();
    int i = 0;
    int kind = 0;
    while (i < len) {
        if (s[i] != L'%') {
            i++;
            continue;
        }
        wchar_t c = s[i + 1];
        i++;
        if (c == L't') {
            i++;
            while (i < len && isdigit((unsigned char)s[i]))
                i++;
        } else if (isdigit(c)) {
            int n = 0;
            while (i < len && isdigit(s[i])) {
                n = n * 10 + s[i] - L'0';
                i++;
            }
            switch (n) {
            case 1: case 5: case 7: case 8: case 9:
                kind = n;
            }
        }
    }
    World* w = g_world;
    Query* q = w->GetQuery();
    Obj* o = 0;
    if (ent)
        o = ent->r.Resolve();
    switch (kind) {
    case 1: return TryObj(q, o);
    case 5: return TryObj(q, o5);
    case 7: return TryObj(q, w->GetTable(0)->Lookup());
    case 8: return ret8;
    case 9: return TryObj(q, o9);
    case 2: case 3: case 4: case 6: return 0;
    }
    return 0;
}

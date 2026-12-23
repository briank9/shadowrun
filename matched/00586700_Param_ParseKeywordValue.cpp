// STATUS: MATCH
// DOES: [Data] Works out what a script parameter text means: a keyword (players, string, difficulty, ...), a number, a game mode name, or a path to a game object, and returns that object with its kind.
extern "C" __declspec(dllimport) int iswdigit(wchar_t c);
extern "C" int wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)

struct WStr {
    wchar_t* s;

    WStr() : s(0) {}
    WStr(const WStr&);
    ~WStr() throw();
    WStr& operator=(const WStr&);
    WStr& Assign(const wchar_t*);
    WStr& Append(const wchar_t*);
    bool IsBlank() const;
    int Count(wchar_t) const;
    int FindLast(wchar_t) const;
    const wchar_t* Str() const { return s; }
    __forceinline void Truncate(int n) {
        if (((int*)s)[-1] > 1) Assign(s);
        s[n] = 0;
    }
    int Rc() const { return ((int*)s)[-1]; }
};

bool Ustr_Compare(const WStr&, const wchar_t*);
int Str_ClassifyPlayerMode(const WStr&);
struct Unit;
struct ClassData { bool IsAncestorOf(ClassData*); };
struct Table { Unit* GetValue(); };
struct Unit {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual const WStr& GetPath();
    int pad4;
    ClassData* cls;
    int padC[30];
    Table table;

    Unit* FindBySuffix(const WStr&);
    Unit* ResolveWidePath(const WStr&);
    Unit* ResolveFileRef(const WStr&);
};
struct UnitMap { Unit* Find(const WStr&, int); };
extern UnitMap* g_map;
extern ClassData* g_tableClass;

struct Param {
    int pad[9];
    int playerMode;

    int Classify(Unit*);
    Unit* ParseKeywordValue(const WStr&, int&, Unit*);
};

// FUNCTION: 00586700
Unit* Param::ParseKeywordValue(const WStr& name, int& type, Unit* context) {
    type = Classify(context);
    if (name.IsBlank()) return context;
    if (!Ustr_Compare(name, L"localplayers")) { type = 4; return 0; }
    if (!Ustr_Compare(name, L"players")) { type = 3; return 0; }
    if (!Ustr_Compare(name, L"humanplayers")) { type = 18; return 0; }
    if (!Ustr_Compare(name, L"string")) { type = 16; return 0; }
    if (!Ustr_Compare(name, L"difficulty")) { type = 13; return 0; }
    if (!Ustr_Compare(name, L"gametype")) { type = 17; return 0; }
    if (iswdigit(name.Str()[0])) { type = 8; return 0; }
    if (wcscmp(name.Str(), L"%parameter%") == 0) { type = 12; return 0; }

    playerMode = Str_ClassifyPlayerMode(name);
    if (playerMode) { type = 15; return 0; }

    Unit* found = g_map->Find(name, 0);
    Unit* target = found;
    if (found) {
        if (found->cls->IsAncestorOf(g_tableClass)) {
            Unit* original = found;
            found = found->table.GetValue();
            if (!found) found = original;
        }
        type = Classify(found);
        return found;
    }

    int slashes = name.Count(L'\\');
    int colons = name.Count(L':');
    if (slashes == 3 && colons == 0) {
        int last = name.FindLast(L'\\');
        WStr prefix(name);
        prefix.Truncate(last);
        Unit* parent = g_map->Find(prefix, 0);
        if (!parent) {
            type = 0;
            return 0;
        }
        target = parent->FindBySuffix(name);
        if (target) {
            type = Classify(target);
            return target;
        }
    }

    switch (type) {
    case 2:
        if (!name.Count(L'\\')) {
            WStr path;
            path = context->GetPath();
            path.Append(L"\\");
            path.Append(name.Str());
            target = g_map->Find(path, 0);
        }
        type = Classify(target);
        return target;
    case 5: {
        Unit* result = context->ResolveWidePath(name);
        type = Classify(result);
        return result;
    }
    case 6: {
        Unit* result = context->ResolveFileRef(name);
        type = Classify(result);
        return result;
    }
    default:
        return 0;
    }
}

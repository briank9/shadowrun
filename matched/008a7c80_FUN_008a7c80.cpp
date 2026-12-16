// STATUS: 27.6% Register spills, temporary storage, and switch layout differ.
// Builds eleven substitutions, then expands the supplied text pattern.
// The two jump tables at 008a957c and 008a95a8 follow the return.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap; // 011e86d8
extern const wchar_t g_empty[]; // 00f0d35c
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct WString {
    const wchar_t* text;
    __forceinline WString(const wchar_t* s) { Assign(s); }
    void Assign(const wchar_t*); // 00467320
    long* Count() const { return (long*)text - 1; }
    __forceinline void Release() {
        if (text && !InterlockedDecrement(Count()))
            Mem_FreeOrRelease(Count(), g_heap);
    }
    __forceinline ~WString() { Release(); }
    __forceinline WString& operator=(const WString& other) {
        Release();
        text = other.text;
        if (text) InterlockedIncrement(Count());
        return *this;
    }
};
struct FieldString {
    const wchar_t* text;
    __forceinline FieldString(const wchar_t* s) { Assign(s); }
    void Assign(const wchar_t*); // 00467320
    ~FieldString(); // 0040114f
};
struct Value {
    char data[0x2c];
    Value(); // 00586510
    ~Value(); // 005865e0
    void Set(const WString&); // 00585fa0
    void Set(const FieldString&); // 00585fa0
};
struct Arguments {
    int allocator;
    Value *first, *last, *end;
    Arguments() : first(0), last(0), end(0) {}
    ~Arguments(); // 00446970
    void Reserve(unsigned); // 00827f20
    void Append(const Value&); // 005a7fd0
    __forceinline unsigned Size() const { return !first ? 0 : last - first; }
    unsigned Count() const; // 00445930
    Value& operator[](unsigned i) { return first[i]; }
};
WString Text_ExpandTimeTokens(const WString&, Arguments*, void*); // 00588f90

struct Label {
    unsigned value;
    const wchar_t* Text() const; // 004ea990
};
struct Labels {
    char pad[0x24];
    Label kinds[12], primary[6], secondary[6];
};
struct Entry {
    char pad[0x20];
    Label label;
};
struct Key { unsigned id; };
struct Descriptor { char pad[0x24]; Key key; };
struct Lookup {
    Entry* Find(const Key&, float, int); // 0058ceb0
};
struct Link { void* Resolve(); }; // 004ce200
struct Character {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72();
    virtual Descriptor* GetDescriptor(void*);
    char pad[0x60 - 4];
    Link link;
};
struct CharacterRef { Character* Resolve(); }; // 0071ea70
struct Player {
    char pad[0x11c];
    CharacterRef character;
    char pad120[0x224 - 0x120];
    const wchar_t* name;
};
struct HandleEntry { Character* ptr; unsigned tag; };
extern HandleEntry g_handles[];
struct Handle {
    unsigned key;
    __forceinline Character* Resolve() const {
        volatile HandleEntry* p = &g_handles[key & 0xffff];
        Character* ptr = p->ptr;
        unsigned tag = p->tag;
        unsigned id = key;
        volatile HandleEntry e;
        e.ptr = ptr;
        e.tag = tag;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = id;
        if (a == b) return e.ptr;
        return 0;
    }
};
struct Game {
    virtual void g000(); virtual void g001(); virtual void g002(); virtual void g003();
    virtual void g004(); virtual void g005(); virtual void g006(); virtual void g007();
    virtual void g008(); virtual void g009(); virtual void g010(); virtual void g011();
    virtual void g012(); virtual void g013(); virtual void g014(); virtual void g015();
    virtual void g016(); virtual void g017(); virtual void g018(); virtual void g019();
    virtual void g020(); virtual void g021(); virtual void g022(); virtual void g023();
    virtual void g024(); virtual void g025(); virtual void g026(); virtual void g027();
    virtual void g028(); virtual void g029(); virtual void g030(); virtual void g031();
    virtual void g032(); virtual void g033(); virtual void g034(); virtual void g035();
    virtual void g036(); virtual void g037(); virtual void g038(); virtual void g039();
    virtual void g040(); virtual void g041(); virtual void g042(); virtual void g043();
    virtual void g044(); virtual void g045(); virtual void g046(); virtual void g047();
    virtual void g048(); virtual void g049(); virtual void g050(); virtual void g051();
    virtual void g052(); virtual void g053(); virtual void g054(); virtual void g055();
    virtual void g056(); virtual void g057(); virtual void g058(); virtual void g059();
    virtual void g060(); virtual void g061(); virtual void g062(); virtual void g063();
    virtual Lookup* GetLookup();
    virtual void g065(); virtual void g066(); virtual void g067(); virtual void g068();
    virtual void g069(); virtual void g070(); virtual void g071(); virtual void g072();
    virtual void g073(); virtual void g074(); virtual void g075(); virtual void g076();
    virtual void g077(); virtual void g078(); virtual void g079(); virtual void g080();
    virtual void g081(); virtual void g082(); virtual void g083(); virtual void g084();
    virtual void g085(); virtual void g086(); virtual void g087(); virtual void g088();
    virtual void g089(); virtual void g090(); virtual void g091(); virtual void g092();
    virtual void g093(); virtual void g094(); virtual void g095(); virtual void g096();
    virtual void g097(); virtual void g098(); virtual void g099(); virtual void g100();
    virtual void g101(); virtual void g102(); virtual void g103(); virtual void g104();
    virtual void g105(); virtual void g106(); virtual void g107(); virtual void g108();
    virtual void g109(); virtual void g110(); virtual void g111(); virtual void g112();
    virtual void g113(); virtual void g114(); virtual void g115(); virtual void g116();
    virtual void g117(); virtual void g118(); virtual void g119(); virtual void g120();
    virtual void g121(); virtual void g122(); virtual void g123(); virtual void g124();
    virtual void g125(); virtual void g126(); virtual void g127(); virtual void g128();
    virtual void g129(); virtual void g130(); virtual void g131(); virtual void g132();
    virtual void g133(); virtual void g134(); virtual void g135(); virtual void g136();
    virtual void g137(); virtual void g138(); virtual void g139(); virtual void g140();
    virtual void g141(); virtual void g142(); virtual void g143(); virtual void g144();
    virtual void g145(); virtual void g146(); virtual void g147(); virtual void g148();
    virtual void g149(); virtual void g150();
    virtual const Handle& GetLocal(int);
};
extern Game* g_game;

struct Formatter {
    char pad[12];
    Labels* labels;
    void Format(const WString&, WString&, Player*, int, int, Character*, Player*,
                Entry*, Character*, Player*, const WString&);
};

// FUNCTION: 008a7c80
void Formatter::Format(const WString& pattern, WString& output, Player* player,
                       int kind, int detail, Character* second, Player* other,
                       Entry* entry, Character* third, Player* last, const WString& extra) {
    Game* game = g_game;
    Lookup* volatile lookup = game->GetLookup();
    Character* first = 0;
    if (player) first = player->character.Resolve();
    Arguments args;
    args.Reserve(20);

    args.Append(Value());
    if (first) {
        Descriptor* desc = first->GetDescriptor(first->link.Resolve());
        Entry* match = lookup->Find(desc->key, 0.0f, 0);
        if (!match) {
            desc = first->GetDescriptor(first->link.Resolve());
            match = lookup->Find(desc->key, 1.0f, 0);
        }
        if (match)
            args[args.Size() - 1].Set(WString(match->label.Text()));
        else
            args[args.Size() - 1].Set(WString(g_empty));
    } else {
        args[args.Size() - 1].Set(WString(g_empty));
    }

    args.Append(Value());
    if (player)
        args[args.Size() - 1].Set(WString(player->name));
    else
        args[args.Size() - 1].Set(WString(g_empty));

    args.Append(Value());
    switch (kind) {
    case 0:
        args[args.Count() - 1].Set(FieldString(labels->kinds[0].Text()));
        break;
    case 1:
        args[args.Count() - 1].Set(FieldString(labels->kinds[1].Text()));
        break;
    case 2:
        args[args.Count() - 1].Set(FieldString(labels->kinds[2].Text()));
        break;
    case 3:
        args[args.Count() - 1].Set(FieldString(labels->kinds[3].Text()));
        break;
    case 4:
        args[args.Count() - 1].Set(FieldString(labels->kinds[4].Text()));
        break;
    case 5:
        args[args.Count() - 1].Set(FieldString(labels->kinds[5].Text()));
        break;
    case 6:
        args[args.Count() - 1].Set(FieldString(labels->kinds[6].Text()));
        break;
    case 7:
        args[args.Count() - 1].Set(FieldString(labels->kinds[7].Text()));
        break;
    case 8:
        args[args.Count() - 1].Set(FieldString(labels->kinds[8].Text()));
        break;
    case 9:
        args[args.Count() - 1].Set(FieldString(labels->kinds[9].Text()));
        break;
    case 10:
        args[args.Count() - 1].Set(FieldString(labels->kinds[10].Text()));
        break;
    default:
        args[args.Size() - 1].Set(WString(labels->kinds[11].Text()));
        break;
    }

    args.Append(Value());
    switch (detail) {
    case 1:
        if (kind == 1)
            args[args.Count() - 1].Set(FieldString(labels->primary[0].Text()));
        else
            args[args.Count() - 1].Set(FieldString(labels->secondary[0].Text()));
        break;
    case 2:
        if (kind == 1)
            args[args.Count() - 1].Set(FieldString(labels->primary[3].Text()));
        else
            args[args.Count() - 1].Set(FieldString(labels->secondary[3].Text()));
        break;
    case 3:
        if (kind == 1)
            args[args.Count() - 1].Set(FieldString(labels->primary[1].Text()));
        else
            args[args.Count() - 1].Set(FieldString(labels->secondary[1].Text()));
        break;
    case 4:
        if (kind == 1)
            args[args.Count() - 1].Set(FieldString(labels->primary[2].Text()));
        else
            args[args.Count() - 1].Set(FieldString(labels->secondary[2].Text()));
        break;
    case 5:
        if (kind == 1)
            args[args.Count() - 1].Set(FieldString(labels->primary[4].Text()));
        else
            args[args.Count() - 1].Set(FieldString(labels->secondary[4].Text()));
        break;
    case 6:
        if (kind == 1)
            args[args.Count() - 1].Set(FieldString(labels->primary[5].Text()));
        else
            args[args.Count() - 1].Set(FieldString(labels->secondary[5].Text()));
        break;
    default:
        args[args.Size() - 1].Set(WString(g_empty));
        break;
    }

    args.Append(Value());
    if (second) {
        Descriptor* desc = second->GetDescriptor(second->link.Resolve());
        Entry* match = lookup->Find(desc->key, 0.0f, 0);
        if (!match) {
            desc = second->GetDescriptor(second->link.Resolve());
            match = lookup->Find(desc->key, 1.0f, 0);
        }
        if (match)
            args[args.Size() - 1].Set(WString(match->label.Text()));
        else
            args[args.Size() - 1].Set(WString(g_empty));
    } else {
        args[args.Size() - 1].Set(WString(g_empty));
    }

    args.Append(Value());
    if (other)
        args[args.Size() - 1].Set(WString(other->name));
    else
        args[args.Size() - 1].Set(WString(g_empty));

    args.Append(Value());
    Character* local = game->GetLocal(0).Resolve();
    if (local) {
        Descriptor* desc = local->GetDescriptor(local->link.Resolve());
        Entry* match = lookup->Find(desc->key, 0.0f, 0);
        if (!match) {
            desc = local->GetDescriptor(local->link.Resolve());
            match = lookup->Find(desc->key, 1.0f, 0);
        }
        if (match)
            args[args.Size() - 1].Set(WString(match->label.Text()));
        else
            args[args.Size() - 1].Set(WString(g_empty));
    } else {
        args[args.Size() - 1].Set(WString(g_empty));
    }

    args.Append(Value());
    if (entry)
        args[args.Size() - 1].Set(WString(entry->label.Text()));
    else
        args[args.Size() - 1].Set(WString(g_empty));

    args.Append(Value());
    if (third) {
        Descriptor* desc = third->GetDescriptor(third->link.Resolve());
        Entry* match = lookup->Find(desc->key, 0.0f, 0);
        if (!match) {
            desc = third->GetDescriptor(third->link.Resolve());
            match = lookup->Find(desc->key, 1.0f, 0);
        }
        if (match)
            args[args.Size() - 1].Set(WString(match->label.Text()));
        else
            args[args.Size() - 1].Set(WString(g_empty));
    } else {
        args[args.Size() - 1].Set(WString(g_empty));
    }

    args.Append(Value());
    if (last)
        args[args.Size() - 1].Set(WString(last->name));
    else
        args[args.Size() - 1].Set(WString(g_empty));

    args.Append(Value());
    args[args.Size() - 1].Set(WString(extra.text));
    output = Text_ExpandTimeTokens(pattern, &args, 0);
}

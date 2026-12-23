// STATUS: MATCH
// DOES: [HUD] Builds one line of event or dialogue text: fills the placeholders of the pattern with the names of the areas the characters stand in, the player names and the texts for the event
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap; // 011e86d8
extern const wchar_t g_empty[]; // 00f0d35c
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct DialogueString {
    const wchar_t* text;
    inline DialogueString(const wchar_t* s) { Assign(s); }
    void Assign(const wchar_t*); // 00467320
    long* Count() const { return (long*)text - 1; }
    inline void Release() {
        if (text && !InterlockedDecrement(Count())) {
            long* c = Count();
            Mem_FreeOrRelease(c, g_heap);
        }
    }
    inline ~DialogueString() { Release(); }
    inline DialogueString& operator=(const DialogueString& other) {
        Release();
        text = other.text;
        if (text) InterlockedIncrement(Count());
        return *this;
    }
};
struct DialogueArg {
    char data[0x2c];
    DialogueArg(); // 00586510
    ~DialogueArg(); // 005865e0
    void Set(const DialogueString&); // 00585fa0
};
struct DialogueArgs {
    int allocator;
    DialogueArg *first, *last, *end;
    DialogueArgs() : first(0), last(0), end(0) {}
    ~DialogueArgs(); // 00446970
    void Reserve(unsigned); // 00827f20
    void Append(const DialogueArg&); // 005a7fd0
    inline unsigned Size() const { return !first ? 0 : last - first; }
    unsigned Count() const; // 00445930: out-of-line copy of Size()
    DialogueArg& operator[](unsigned i) { return first[i]; }
    inline DialogueArg& Last() { return first[Size() - 1]; }
    inline DialogueArg& LastSlot() { return first[Count() - 1]; }
};
DialogueString Text_ExpandTimeTokens(const DialogueString&, DialogueArgs*, void*); // 00588f90

struct DialogueTextId {
    unsigned value;
    const wchar_t* Text() const; // 004ea990
};
enum { TEXT_KIND = 9, TEXT_DETAIL_A = 21, TEXT_DETAIL_B = 27 }; // first text id of each group
struct DialogueTexts {
    DialogueTextId ids[33];
};
struct DialogueRegion {
    char pad[0x20];
    DialogueTextId label;
};
struct Vec3 { float x, y, z; };
struct DialoguePose { char pad[0x24]; Vec3 position; };
struct DialogueRegions {
    DialogueRegion* FindMatchingEntry(const Vec3& position, float radius, int type); // 0058ceb0
};
struct DialogueLink { void* Resolve(); }; // 004ce200
struct DialogueCharacter {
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
    virtual DialoguePose* GetPose(void*);
    char pad[0x60 - 4];
    DialogueLink link;
    DialoguePose* Pose() { return GetPose(link.Resolve()); }
};
struct DialogueCharacterRef { DialogueCharacter* Resolve(); }; // 0071ea70
struct DialoguePlayer {
    char pad[0x11c];
    DialogueCharacterRef character;
    char pad120[0x224 - 0x120];
    const wchar_t* name;
};
struct DialogueHandleEntry { DialogueCharacter* ptr; unsigned tag; };
extern DialogueHandleEntry g_handles[];
struct DialogueHandle {
    unsigned key;
    inline DialogueCharacter* Resolve() const {
        volatile DialogueHandleEntry* p = &g_handles[key & 0xffff];
        DialogueCharacter* ptr = p->ptr;
        unsigned tag = p->tag;
        unsigned id = key;
        volatile DialogueHandleEntry e;
        e.ptr = ptr;
        e.tag = tag;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = id;
        DialogueCharacter* r = 0;
        if (a == b) r = e.ptr;
        return r;
    }
};
struct DialogueGame {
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
    virtual DialogueRegions* GetRegions();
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
    virtual const DialogueHandle& GetLocal(int);
};
extern DialogueGame* g_game;

struct DialogueFormatter {
    char pad[12];
    DialogueTexts* texts;
    void Format(const DialogueString&, DialogueString&, DialoguePlayer*, int, int, DialogueCharacter*, DialoguePlayer*,
                DialogueRegion*, DialogueCharacter*, DialoguePlayer*, const DialogueString&);
};

// FUNCTION: 008a7c80
void DialogueFormatter::Format(const DialogueString& pattern, DialogueString& output, DialoguePlayer* player,
                       int kind, int detail, DialogueCharacter* second, DialoguePlayer* other,
                       DialogueRegion* region, DialogueCharacter* third, DialoguePlayer* last, const DialogueString& extra) {
    DialogueGame* game = g_game;
    DialogueRegions* regions = game->GetRegions();
    DialogueCharacter* first = 0;
    if (player) first = player->character.Resolve();
    DialogueArgs args;
    args.Reserve(20);

    args.Append(DialogueArg());
    if (first) {
        DialoguePose* pose = first->Pose();
        DialogueRegion* match = regions->FindMatchingEntry(pose->position, 0.0f, 0);
        if (!match) {
            pose = first->Pose();
            match = regions->FindMatchingEntry(pose->position, 1.0f, 0);
        }
        if (match)
            args.Last().Set(DialogueString(match->label.Text()));
        else
            args.Last().Set(DialogueString(g_empty));
    } else {
        args.Last().Set(DialogueString(g_empty));
    }

    args.Append(DialogueArg());
    if (player)
        args.Last().Set(DialogueString(player->name));
    else
        args.Last().Set(DialogueString(g_empty));

    args.Append(DialogueArg());
    switch (kind) {
    case 0:
        args.LastSlot().Set(DialogueString(texts->ids[TEXT_KIND + 0].Text()));
        break;
    case 1:
        args.LastSlot().Set(DialogueString(texts->ids[TEXT_KIND + 1].Text()));
        break;
    case 2:
        args.LastSlot().Set(DialogueString(texts->ids[TEXT_KIND + 2].Text()));
        break;
    case 3:
        args.LastSlot().Set(DialogueString(texts->ids[TEXT_KIND + 3].Text()));
        break;
    case 4:
        args.LastSlot().Set(DialogueString(texts->ids[TEXT_KIND + 4].Text()));
        break;
    case 5:
        args.LastSlot().Set(DialogueString(texts->ids[TEXT_KIND + 5].Text()));
        break;
    case 6:
        args.LastSlot().Set(DialogueString(texts->ids[TEXT_KIND + 6].Text()));
        break;
    case 7:
        args.LastSlot().Set(DialogueString(texts->ids[TEXT_KIND + 7].Text()));
        break;
    case 8:
        args.LastSlot().Set(DialogueString(texts->ids[TEXT_KIND + 8].Text()));
        break;
    case 9:
        args.LastSlot().Set(DialogueString(texts->ids[TEXT_KIND + 9].Text()));
        break;
    case 10:
        args.LastSlot().Set(DialogueString(texts->ids[TEXT_KIND + 10].Text()));
        break;
    default:
        args.Last().Set(DialogueString(texts->ids[TEXT_KIND + 11].Text()));
        break;
    }

    args.Append(DialogueArg());
    switch (detail) {
    case 1: {
        const DialogueTextId* text = texts->ids;
        if (kind == 1) {
            text += TEXT_DETAIL_A + 0;
            args.LastSlot().Set(DialogueString(text->Text()));
        } else {
            text += TEXT_DETAIL_B + 0;
            args.LastSlot().Set(DialogueString(text->Text()));
        }
        break;
    }
    case 2: {
        const DialogueTextId* text = texts->ids;
        if (kind == 1) {
            text += TEXT_DETAIL_A + 3;
            args.LastSlot().Set(DialogueString(text->Text()));
        } else {
            text += TEXT_DETAIL_B + 3;
            args.LastSlot().Set(DialogueString(text->Text()));
        }
        break;
    }
    case 3: {
        const DialogueTextId* text = texts->ids;
        if (kind == 1) {
            text += TEXT_DETAIL_A + 1;
            args.LastSlot().Set(DialogueString(text->Text()));
        } else {
            text += TEXT_DETAIL_B + 1;
            args.LastSlot().Set(DialogueString(text->Text()));
        }
        break;
    }
    case 4: {
        const DialogueTextId* text = texts->ids;
        if (kind == 1) {
            text += TEXT_DETAIL_A + 2;
            args.LastSlot().Set(DialogueString(text->Text()));
        } else {
            text += TEXT_DETAIL_B + 2;
            args.LastSlot().Set(DialogueString(text->Text()));
        }
        break;
    }
    case 5: {
        const DialogueTextId* text = texts->ids;
        if (kind == 1) {
            text += TEXT_DETAIL_A + 4;
            args.LastSlot().Set(DialogueString(text->Text()));
        } else {
            text += TEXT_DETAIL_B + 4;
            args.LastSlot().Set(DialogueString(text->Text()));
        }
        break;
    }
    case 6: {
        const DialogueTextId* text = texts->ids;
        if (kind == 1) {
            text += TEXT_DETAIL_A + 5;
            args.LastSlot().Set(DialogueString(text->Text()));
        } else {
            text += TEXT_DETAIL_B + 5;
            args.LastSlot().Set(DialogueString(text->Text()));
        }
        break;
    }
    default:
        args.Last().Set(DialogueString(g_empty));
        break;
    }

    args.Append(DialogueArg());
    if (second) {
        DialoguePose* pose = second->Pose();
        DialogueRegion* match = regions->FindMatchingEntry(pose->position, 0.0f, 0);
        if (!match) {
            pose = second->Pose();
            match = regions->FindMatchingEntry(pose->position, 1.0f, 0);
        }
        if (match)
            args.Last().Set(DialogueString(match->label.Text()));
        else
            args.Last().Set(DialogueString(g_empty));
    } else {
        args.Last().Set(DialogueString(g_empty));
    }

    args.Append(DialogueArg());
    if (other)
        args.Last().Set(DialogueString(other->name));
    else
        args.Last().Set(DialogueString(g_empty));

    args.Append(DialogueArg());
    DialogueCharacter* local = game->GetLocal(0).Resolve();
    if (local) {
        DialoguePose* pose = local->Pose();
        DialogueRegion* match = regions->FindMatchingEntry(pose->position, 0.0f, 0);
        if (!match) {
            pose = local->Pose();
            match = regions->FindMatchingEntry(pose->position, 1.0f, 0);
        }
        if (match)
            args.Last().Set(DialogueString(match->label.Text()));
        else
            args.Last().Set(DialogueString(g_empty));
    } else {
        args.Last().Set(DialogueString(g_empty));
    }

    args.Append(DialogueArg());
    if (region)
        args.Last().Set(DialogueString(region->label.Text()));
    else
        args.Last().Set(DialogueString(g_empty));

    args.Append(DialogueArg());
    if (third) {
        DialoguePose* pose = third->Pose();
        DialogueRegion* match = regions->FindMatchingEntry(pose->position, 0.0f, 0);
        if (!match) {
            pose = third->Pose();
            match = regions->FindMatchingEntry(pose->position, 1.0f, 0);
        }
        if (match)
            args.Last().Set(DialogueString(match->label.Text()));
        else
            args.Last().Set(DialogueString(g_empty));
    } else {
        args.Last().Set(DialogueString(g_empty));
    }

    args.Append(DialogueArg());
    if (last)
        args.Last().Set(DialogueString(last->name));
    else
        args.Last().Set(DialogueString(g_empty));

    args.Append(DialogueArg());
    args.Last().Set(DialogueString(extra.text));
    output = Text_ExpandTimeTokens(pattern, &args, 0);
}

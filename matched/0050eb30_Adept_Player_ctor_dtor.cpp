// STATUS: MATCH
// DOES: [Player] Destroys a player.
// NAME: Adept::Player::~Player
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Target {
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
    virtual void v52();
    virtual void OnRemove();   // +0xd4
};

struct Handle {
    unsigned h;
    Target* Get();   // 0x4f1460
    __forceinline bool Valid() const { return Resolve(&g_HandleTable[h & 0xffff], h) != 0; }
};

struct Buf {
    int a, b;
    void* p;
    int d;
    ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};

namespace Adept {
struct PlayerBase {
    virtual ~PlayerBase();
};
struct Player : PlayerBase {
    char pad_4[0x108 - 4];
    Buf buf;          // 0x108
    Handle target;    // 0x118
    virtual ~Player();
};
}

// FUNCTION: 0050eb30
Adept::Player::~Player()
{
    if (target.Valid())
        target.Get()->OnRemove();
}

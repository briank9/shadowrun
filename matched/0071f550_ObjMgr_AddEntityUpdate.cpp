// STATUS: MATCH
// DOES: [Network] Adds the state of one object, such as a character with its equipment, to an update of the world.
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);
extern LogSlot* g_addEntityLog;

struct Item { char pad[0x58]; bool enabled; };
struct HandleEntry { Item* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Item* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Item* o = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Update {
    int a, b;
    int Count(); // 0x945a10
    void Add(void* obj, int type, int slot, int value, int x, int y, int z); // 0x946050
};

struct Type { int pad[2]; unsigned flags; };
struct Player { char pad[0x21a]; bool disabled; };
struct PlayerHandle { unsigned handle; Player* Get(); }; // 0x71eac0
struct Properties {
    char pad[0x81];
    bool flag81;
    char pad82[8];
    bool flag8a, flag8b, flag8c, flag8d, flag8e, flag8f;
};
struct PropertyHandle {
    unsigned handle;
    Properties* GetA(); // 0x71eba0
    Properties* GetB(); // 0x71ebf0
};
struct Entry {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool NeedsUpdate(); // +0x60
    unsigned short uid;
    Type* type;
    char padC[0x1c-0xc];
    PropertyHandle props;
    char pad20[0xf90-0x20];
    PlayerHandle player;
    bool Contains(int); // 0x7d85e0
    bool HasRange(int); // 0x7d83e0
    unsigned* GetSlotPtr(unsigned char); // 0x93f0a0
    bool HasTypeCode(); // 0x8cf560
    bool HasValidEntry(); // 0x8d0e10
    bool HasValidHandle(); // 0x88e160
};
struct World {
    void ObjMgr_AddEntityUpdate(Entry*, Update*, unsigned char*);
};

// FUNCTION: 0071f550
void World::ObjMgr_AddEntityUpdate(Entry* e, Update* u, unsigned char*)
{
    Type* type = e->type;
    switch (type->flags & 0xfff) {
    case 0x12:
    case 0xb1: {
        Player* player = e->player.Get();
        int slot = u->Count();
        LogSlot* p = g_addEntityLog;
        if (!p) {
            CritSect_EnterAddRef();
            p = g_addEntityLog;
            if (!p) {
                static LogSlot channel(1, "objectManager:addEntityUpdate");
                p = &channel;
                g_addEntityLog = p;
            }
            CritSection_ReleaseRef();
        }
        if (p->Enabled()) {
            Log_PrintFormatted(p, "adding update: slot %u biped UID#%d", slot, e->uid);
        }
        u->Add(e, 0, slot, u->b, 1, 0, 0);
        u->Add(e, 1, slot, u->b, 1, 0, 0);
        u->Add(e, 2, slot, u->b, 1, 0, 0);
        u->Add(e, 6, slot, u->b, 0, 1, 0);
        for (int i = 0; i < 9; ++i) {
            if (e->Contains(i)) {
                u->Add(e, 5, slot, u->b, 1, 0, 0);
                break;
            }
        }
        for (int i = 10; i < 20; ++i) {
            if (e->HasRange(i)) {
                u->Add(e, 9, slot, u->b, 1, 0, 0);
                break;
            }
        }
        if (player && !player->disabled)
            u->Add(player, 10, slot, u->b, 0, 0, 0);
        for (unsigned char i = 0; i < 4; ++i) {
            unsigned* ph = e->GetSlotPtr(i);
            Item* item = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
            if (item && item->enabled)
                u->Add(item, 3, slot, u->b, 0, 0, 0);
        }
        break;
    }
    case 0x81: {
        int slot = u->Count();
        Properties* props = e->props.GetA();
        if (props->flag81) u->Add(e, 4, slot, u->b, 0, 0, 0);
        if (props->flag8d || props->flag8f) {
            if (props->flag8c) u->Add(e, 7, slot, u->b, 0, 0, 0);
            else if (props->flag8a) u->Add(e, 6, slot, u->b, 0, 0, 0);
            else u->Add(e, 7, slot, u->b, 0, 0, 0);
        }
        break;
    }
    case 3:
        if (e->NeedsUpdate()) {
            int slot = u->Count();
            u->Add(e, 4, slot, u->b, 0, 0, 0);
        }
        break;
    case 0x2b:
        if (e->HasTypeCode() && !e->HasValidEntry()) {
            int slot = u->Count();
            u->Add(e, 4, slot, u->b, 0, 0, 0);
            Properties* props = e->props.GetB();
            if (props->flag8d || props->flag8f) {
                if (props->flag8c) u->Add(e, 7, slot, u->b, 0, 0, 0);
                else if (props->flag8a) u->Add(e, 6, slot, u->b, 0, 0, 0);
                else u->Add(e, 7, slot, u->b, 0, 0, 0);
            }
            u->Add(e, 8, slot, u->b, 0, 0, 0);
        }
        break;
    case 0x1e:
        if (!e->HasValidHandle()) {
            int slot = u->Count();
            u->Add(e, 4, slot, u->b, 0, 0, 0);
            u->Add(e, 3, slot, u->b, 0, 0, 0);
        }
        break;
    }
}

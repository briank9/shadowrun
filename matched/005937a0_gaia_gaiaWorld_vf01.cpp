// STATUS: MATCH
// DOES: [Loading] Loads the game world, the constants of the AI and the AI of the world, and creates the groups for players.
// NAME: gaia::gaiaWorld::Load
struct Table;
struct ClassInfo;
extern Table* g_worldTable;                        // 0x1279c4c
extern ClassInfo* g_constantsClass;                 // 0x1279dbc
extern ClassInfo* g_secondaryClass;                 // 0x1279d7c
extern void* g_constants;                           // 0x1279dc0
extern int g_loadUserConstants;                     // 0x126de9c
extern unsigned __int64 g_nullId;                   // 0x1277b08

struct Id {
    unsigned v;
    Id(const Id& src, Table* table);                 // 0x48dec0
};
struct String {
    char* s;
    void Assign(const char* text);                   // 0x467360
    String(const char* text) { Assign(text); }
    ~String() throw();                                      // 0x40152d
};
namespace Connect {
struct ParamErrorBase {
    void* messages;
    int capacity, count;
    char buf[0x6608];
    ParamErrorBase();                               // 0x485b10
    virtual ~ParamErrorBase();                      // 0x485b70
};
}
namespace IO {
struct Stream;
struct Resource {
    int pad0[6];
    unsigned size;                                  // +0x18
    int pad1c[4];
    void* data;                                     // +0x2c
    int pad30[2];
    Resource(const unsigned __int64* id, int, int);  // 0x489c90
    Resource(const char* name, int, int);            // 0x489e20
    ~Resource();                                    // 0x489820
    void Sync(int);                                 // 0x4899c0
};
}
void* Serial_CreateObjectFromClass(IO::Resource*, Connect::ParamErrorBase*, int, ClassInfo*);
void Player_InitEncounterSquad();                    // 0x5cda60
struct WorldData {
    char pad0[0x78];
    unsigned __int64 constantsId;
    unsigned __int64 pad80;
    unsigned __int64 secondaryId;
};
struct Handle {
    unsigned h;
    WorldData* Get();                               // 0x593720
};
namespace Havok {
struct World {
    char pad0[0x1c];
    Handle handle;
    void vf01(IO::Stream*, const Id&, Connect::ParamErrorBase*); // 0x60ee00
};
}
namespace gaia {
struct gaiaWorld : Havok::World {
    void vf01(IO::Stream*, const Id&, Connect::ParamErrorBase*);
};

// FUNCTION: 005937a0
void gaiaWorld::vf01(IO::Stream* stream, const Id& id, Connect::ParamErrorBase* errors)
{
    Havok::World::vf01(stream, Id(id, g_worldTable), errors);
    if (errors->count > 0) return;
    WorldData* data = handle.Get();
    if (data->constantsId != g_nullId) {
        IO::Resource constants(&data->constantsId, 1, 1);
        Serial_CreateObjectFromClass(&constants, errors, 4, g_constantsClass);
    } else if (!g_constants) {
        String path("user.constants");
        if (!g_loadUserConstants) return;
        IO::Resource user(path.s, 0, 1);
        if (user.data && user.size > 0) {
            user.Sync(1);
            Connect::ParamErrorBase localErrors;
            Serial_CreateObjectFromClass(&user, &localErrors, 4, g_constantsClass);
        }
    }
    if (data->secondaryId != g_nullId) {
        IO::Resource secondary(&data->secondaryId, 1, 1);
        Serial_CreateObjectFromClass(&secondary, errors, 4, g_secondaryClass);
    }
    Player_InitEncounterSquad();
}
}

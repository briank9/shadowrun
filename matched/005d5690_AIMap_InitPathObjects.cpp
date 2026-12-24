// STATUS: MATCH
// DOES: [AI] Creates a path search of an AI character with its parts for ground, nodes and flying.
// NAME: gaia::AIMap::PathFinder::PathFinder
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct ObjA { char d[0xb4]; ObjA(); ~ObjA(); };
struct GridPath { char d[0x1b0]; GridPath(); ~GridPath(); };
struct NodePath { char d[0x1e8]; NodePath(); ~NodePath(); };
struct FlyPath { char d[0x1b4]; FlyPath(); ~FlyPath(); };

extern int g_pathObjCounter;

struct PathObjectsReal {
    ObjA a0;          // 0x000
    ObjA a1;          // 0x0b4
    GridPath g0;      // 0x168
    NodePath n0;      // 0x318
    NodePath n1;      // 0x500
    GridPath g1;      // 0x6e8
    FlyPath f0;       // 0x898
    int f_a4c;
    int f_a50;
    int f_a54;
    float f_a58;
    int f_a5c;
    char f_a60;
    float f_a64;
    int f_a68;
    int f_a6c;
    int f_a70;
    int pad_a74;
    double f_a78;
    char cs0[0x18];   // 0xa80
    char cs1[0x18];   // 0xa98
    int f_ab0;
    int f_ab4;
    PathObjectsReal();
};

// FUNCTION: 005d5690
PathObjectsReal::PathObjectsReal()
{
    f_a4c = 0;
    f_a50 = 0;
    f_a54 = 0;
    f_a58 = 0.0f;
    InitializeCriticalSection(cs0);
    InitializeCriticalSection(cs1);
    int id = g_pathObjCounter;
    f_a6c = id;
    f_a78 = 0.0;
    f_a5c = 3;
    f_a64 = 0.0f;
    g_pathObjCounter = id + 1;
    f_ab0 = 0;
    f_ab4 = 0;
    f_a60 = 0;
    f_a68 = 0;
    f_a70 = 0;
}

// STATUS: MATCH (flags pointer read through a const reference; a plain local shifted registers)
// DOES: [Spawning] Chooses a start place for a player, with the AI data of the map when there is some.
// NAME: sr::srGameType::ChooseSpawnPoint
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};

struct PosInfo {
    void Query(int a1, Vec3* a3, int a4, char* r, int a2, int a5);   // 0x5f3f00
};
struct Flags { char pad[0x14]; bool on[2]; };
struct World { char pad[0x3c0]; Flags** flags; };
extern World* g_world;                                // 0x01279d80

namespace Adept {
struct GameType {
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
    virtual void vf44(int a1, int a2, Vec3* a3, int a4, int a5);
    virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual char* v64();
};
}

namespace sr {
struct srGameType : Adept::GameType {
    char pad_4[0x20c - 4];
    PosInfo* posInfo;        // +0x20c
    virtual void vf44(int a1, int a2, Vec3* a3, int a4, int a5);
};

// FUNCTION: 007525e0
void srGameType::vf44(int a1, int a2, Vec3* a3, int a4, int a5)
{
    char* r = v64();
    Flags* const& f = *g_world->flags;
    if (f != 0 && f->on[(a2 == 1 || a2 == 4 || a2 == 3) ? 1 : 0]) {{
        posInfo->Query(a1, a3, a4, r + 0x40, a2, a5);
        if (*a3 == Vec3::Max())
            Adept::GameType::vf44(a1, a2, a3, a4, a5);
        return;
      }
    }
    Adept::GameType::vf44(a1, a2, a3, a4, a5);
}
}

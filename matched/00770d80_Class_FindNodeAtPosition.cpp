// STATUS: MATCH
// DOES: [AI] Finds the area of the map where the AI stands and remembers it.
// NAME: AI_UpdateCurrentArea
struct Vec3 { float x, y, z; Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Entry { int f0; int f4; };
struct Finder {
    Entry* Find(Vec3* v, float r, int flags);   // thiscall, 0x58ceb0
};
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
    virtual Finder* GetFinder();   // 0x100
};
extern World* DAT_0127905c;
struct Info { char pad[0x24]; Vec3 pos; };
typedef Info* (__thiscall *GetInfoFn)(void*);

struct Class {
    void* vt;
    char pad[0x320 - 4];
    int field_320;
    void FindNodeAtPosition();
};

// FUNCTION: 00770d80
void Class::FindNodeAtPosition() {
    Finder* fd = DAT_0127905c->GetFinder();
    Info* info = ((GetInfoFn*)vt)[0x1cc / 4](this);
    Vec3 pos = info->pos;
    Entry* e = fd->Find(&pos, 0.0f, 0);
    if (e == 0) e = fd->Find(&pos, 1.0f, 0);
    if (e) field_320 = e->f4; else field_320 = 0;
}

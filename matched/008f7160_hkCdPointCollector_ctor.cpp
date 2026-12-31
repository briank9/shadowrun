// STATUS: MATCH (needs marked filler)
// NOTE: FitsWorld is a made-up name for the inline box test; its locals must end before linearCast, the original never stores the last mx values
// DOES: [Camera] Per-frame update of the character-follow camera: springs the view angles toward the look direction, blends two camera poses, pulls the camera in with a Havok linear cast, then writes the camera matrix.
// NOTE: HandleEntry is the volatile type of game/source/HandleTable.h; the write lock is that of game/source/World.h; Mat3, Mat43 and Transform are the 16 byte aligned matrices of game/source/GameMath.h
// NAME: CamCtrl::Update (made up)
// NOTE: only the order of SSE2 multiplications was open. The compiler sorts the factors by value number modulo 2048, so the number of inlined calls decides it
// FILLER: the row0 to row5 layers of the read-only operator[] and the wrappers BlendPlaces2 and BlendPlaces3 add no code, they only move the value numbers
// FUNCTION: 0x008f7160
#pragma warning(disable:4291)
#include <math.h>
#pragma intrinsic(fabs)

extern const float g_one;

struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline float& operator[](int i) { return (&x)[i]; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    __forceinline Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
};
#define TMin(a, b) ((a) < (b) ? (a) : (b))
#define TMax(a, b) ((a) > (b) ? (a) : (b))
struct hkBool { char m; __forceinline hkBool() {} __forceinline hkBool(bool b) { m = (char)b; } __forceinline operator bool() const { return m != 0; } };
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = TMin(a.x, b.x); y = TMin(a.y, b.y); z = TMin(a.z, b.z); w = TMin(a.w, b.w); }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = TMax(a.x, b.x); y = TMax(a.y, b.y); z = TMax(a.z, b.z); w = TMax(a.w, b.w); }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat& Slerp(const Quat& a, const Quat& b, float t);
};
struct __declspec(align(16)) Mat3 {
    Vec3 x, y, z;
    __forceinline Mat3() {}
    __forceinline explicit Mat3(const Quat& q) { FromQuat(q); }
    __forceinline explicit Mat3(const Vec3& a) { SetFromEulerAngles(a); }
    Mat3* SetFromEulerAngles(const Vec3& a);
    Mat3* FromQuat(const Quat& q);
    // FILLER: row0 to row5 only move the value numbers
    __forceinline const float* row0(int i) const { return &(&x)[i].x; }
    __forceinline const float* row1(int i) const { return row0(i); }
    __forceinline const float* row2(int i) const { return row1(i); }
    __forceinline const float* row3(int i) const { return row2(i); }
    __forceinline const float* row4(int i) const { return row3(i); }
    __forceinline const float* row5(int i) const { return row4(i); }
    __forceinline const float* operator[](int i) const { return row5(i); }
    __forceinline float* operator[](int i) { return &x.x + 3 * i; }
};
struct __declspec(align(16)) Mat43 {
    Vec3 x, y, z, position;
    __forceinline Mat43() {}
    __forceinline Mat43(const Quat& q, const Vec3& p) : position(p) { FromQuat(q); }
    Mat3* FromQuat(const Quat& q);
    Mat3* SetFromEulerAngles(const Vec3& a);
    // FILLER: row0 to row5 only move the value numbers
    __forceinline const float* row0(int i) const { return &(&x)[i].x; }
    __forceinline const float* row1(int i) const { return row0(i); }
    __forceinline const float* row2(int i) const { return row1(i); }
    __forceinline const float* row3(int i) const { return row2(i); }
    __forceinline const float* row4(int i) const { return row3(i); }
    __forceinline const float* row5(int i) const { return row4(i); }
    __forceinline const float* operator[](int i) const { return row5(i); }
    __forceinline float* operator[](int i) { return &x.x + 3 * i; }
};
struct __declspec(align(16)) Transform { Vec3 x, y, z, position; 
    // FILLER: row0 to row5 only move the value numbers
    __forceinline const float* row0(int i) const { return &(&x)[i].x; }
    __forceinline const float* row1(int i) const { return row0(i); }
    __forceinline const float* row2(int i) const { return row1(i); }
    __forceinline const float* row3(int i) const { return row2(i); }
    __forceinline const float* row4(int i) const { return row3(i); }
    __forceinline const float* row5(int i) const { return row4(i); }
    __forceinline const float* operator[](int i) const { return row5(i); }
    __forceinline float* operator[](int i) { return &x.x + 3 * i; }
};
struct __declspec(align(16)) Xf16 {
    hkVector4 a, b, c, d;
    __forceinline Xf16() {}
    __forceinline Xf16(const Xf16& o) : a(o.a), b(o.b), c(o.c), d(o.d) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(align(16)) hkTransform { Xf16 x; };
struct __declspec(align(16)) hkAabb {
    hkVector4 mn, mx;
    __forceinline void includePoint(const hkVector4& p) {
        mn.setMin4(mn, p); mx.setMax4(mx, p);
    }
};

void Matrix_CopyTransform(hkTransform* out, const Transform& t);
void Struct_CopyWithZeroTail(hkVector4* d, const Vec3* s);

struct Angles {
    float pitch, yaw, distance;
    Angles& FromVector(const Vec3&);
};
struct Angle {
    float v;
    Angle& Normalize();
};
struct AngleSpring {
    float curX, curY, pad_08;
    float velX, velY, pad_14;
    float tgtX, tgtY, tgtZ;
    float stiff, damp, maxStep;
    __forceinline float getX() const { return curX; }
    __forceinline float getY() const { return curY; }
    __forceinline void getCur(float& a, float& b) const { a = curX; b = curY; }
    __forceinline void setParams(float a, float b) { stiff = a; damp = b; }
    __forceinline void setTarget(float a, float b, float c) { tgtX = a; tgtY = b; tgtZ = c; }
    void update(float dt);
};
struct Fader {
    char active; char pad[3];
    float cur;
    float max;
    float val;
    void update();
    __forceinline bool done() const { return cur >= max; }
    __forceinline void step(float dt) { if (cur < max) { cur = cur + dt; active = 1; } }
    __forceinline void tick(float dt) { if (cur < max) { cur = cur + dt; active = 1; } if (active) update(); }
};
struct Blend {
    void SetScaledField(float w);
    void getTransform(Vec3& pos, Quat& rot);
};
struct PosObj { char pad[0xb4]; Vec3 pos; };
struct Handle { int d; PosObj* Get(); };
struct GameTime { double t; __forceinline explicit GameTime(double d) : t(d) {} __forceinline GameTime operator-(const GameTime& o) const { return GameTime(t - o.t); } };
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
struct Sub1c { int d; int Key(); };
struct Thing { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void Activate(); };
#pragma pack(push, 4)
struct Char {
    virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003();
    virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007();
    virtual void v008(); virtual void v009(); virtual void v010(); virtual void v011();
    virtual void v012(); virtual void v013(); virtual void v014(); virtual void v015();
    virtual void v016(); virtual void v017(); virtual void v018(); virtual void v019();
    virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023();
    virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027();
    virtual void v028(); virtual void v029(); virtual void v030(); virtual void v031();
    virtual void v032(); virtual void v033(); virtual void v034(); virtual void v035();
    virtual void v036(); virtual void v037(); virtual void v038(); virtual void v039();
    virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043();
    virtual void v044(); virtual void v045();
    virtual void SetFlags(int a, int b);     // 0xb8
    virtual void v047(); virtual void v048(); virtual void v049(); virtual void v050();
    virtual void v051(); virtual void v052(); virtual void v053(); virtual void v054();
    virtual void v055(); virtual void v056(); virtual void v057(); virtual void v058();
    virtual void v059(); virtual void v060(); virtual void v061(); virtual void v062();
    virtual void v063(); virtual void v064(); virtual void v065(); virtual void v066();
    virtual void v067(); virtual void v068(); virtual void v069(); virtual void v070();
    virtual void v071(); virtual void v072(); virtual void v073(); virtual void v074();
    virtual void v075(); virtual void v076(); virtual void v077(); virtual void v078();
    virtual void v079(); virtual void v080(); virtual void v081(); virtual void v082();
    virtual void v083(); virtual void v084(); virtual void v085(); virtual void v086();
    virtual void v087(); virtual void v088(); virtual void v089(); virtual void v090();
    virtual void v091(); virtual void v092(); virtual void v093(); virtual void v094();
    virtual void v095(); virtual void v096(); virtual void v097(); virtual void v098();
    virtual void v099(); virtual void v100(); virtual void v101(); virtual void v102();
    virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106();
    virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110();
    virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
    virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118();
    virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122();
    virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126();
    virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130();
    virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134();
    virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138();
    virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142();
    virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146();
    virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150();
    virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154();
    virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158();
    virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162();
    virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166();
    virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170();
    virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174();
    virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178();
    virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182();
    virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186();
    virtual void v187(); virtual void v188();
    virtual float EyeHeight();      // 0x2f4
    virtual float Height();         // 0x2f8

    bool HasPart(int i);            // 7d85e0
    Thing* GetPart(int i);          // 7d5fb0
    bool IsBelow(int k);            // 8dc7e0
    bool IsActive(int k);           // 8dc880
    void CopyVec3Field0xBD0(float* out);

    char pad004[0x18];
    Sub1c s1c;                      // 0x1c
    char pad020[0x40];
    Handle h60;                     // 0x60
    char pad064[0x2c0 - 0x64];
    Vec3 vel;                       // 0x2c0
    char pad2cc[0x2f8 - 0x2cc];
    double time;                    // 0x2f8
    char pad300[0xf98 - 0x300];
    int level;                      // 0xf98
};
#pragma pack(pop)

struct Cam2 { char pad[0xf9c]; int mode; };
struct CamRef { Cam2* Resolve(); };
struct Ent {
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
    virtual void v56(); virtual void v57(); virtual void v58();
    virtual bool IsLocal();          // 0xec
    char pad[0x118];
    CamRef ref;                      // 0x11c
};
struct EntHandle { Ent* Lookup(); };

struct Info { char pad[0x98]; float zn; float zf; };
Info* Connect_EnsureInitAndGet();

struct Camera {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Commit(int a);      // 0x5c
    void SetMatrix(const Transform* m);
    void GetRecordFields(float* p1, float* p2, float* p3, float* p4, int idx);
    void BuildPerspective(float zn, float zf, const float& fov, float aspect, int index);
    void Class_SetFieldAndNotifyAll(float v, int);
    char pad[0x164];
    int mode;                        // 0x168
};
struct Linked { Camera* Get(); };
struct Target {
    char pad[0x108];
    int count;                       // 0x108
    char pad10c[4];
    Linked* link;                    // 0x110
    void Update(float dt);
};
// An entry is also one 64-bit number, as in game/source/HandleTable.h; that puts the local copy at its place on the stack.
struct HandleEntry { union { struct { Target* obj; unsigned tag; }; unsigned __int64 both; }; };
extern HandleEntry g_HandleTable[];

struct Listener { virtual void Notify(Camera* c, double dt); };
struct Mgr {
    char pad[0x11c];
    char frozen;                     // 0x11c
    char pad11d[0x230 - 0x11d];
    Listener* listener;              // 0x230
    bool IsOn();
};
extern Mgr* g_mgr;

const Vec3* Singleton_GetGlobalTable();
const Vec3& Static_GetInitBlock();

// ---- Havok bits
struct hkShape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05();
    virtual void getAabb(const Xf16& t, float tol, hkAabb& out);
};
struct hkCollidable { hkShape* shape; };
struct hkPhantom {
    char pad[0x10];
    hkCollidable coll;
    void setTransform(const hkTransform& t);
};
struct hkBroadPhase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual void getExtents(hkVector4& mn, hkVector4& mx);
};
struct __declspec(align(16)) hkLinearCastInput {
    hkVector4 to;
    float maxExtraPenetration;
    float startPointTolerance;
};
struct hkCdPointCollector {
    virtual ~hkCdPointCollector() {}
    float earlyOut;
    hkCdPointCollector() { earlyOut = 3.40282e+38f; }
};
struct hkClosestCdPointCollector : hkCdPointCollector {
    int pad08[2];
    float pos[4];
    float nrm[3];
    float dist;
    const hkCollidable* rootA;
    int keyA;
    const hkCollidable* rootB;
    int keyB;
    hkClosestCdPointCollector() { rootA = 0; dist = 3.40282e+38f; earlyOut = 3.40282e+38f; }
    virtual ~hkClosestCdPointCollector() {}
    __forceinline hkBool hasHit() const { return rootA != 0; }
};
struct hkWorld {
    char pad[0x54];
    hkBroadPhase* bp;
    void linearCast(const hkCollidable* c, const hkLinearCastInput* in, hkCdPointCollector* hit, hkCdPointCollector* start);
};
// Havok::World and its write lock, as in game/source/World.h and game/source/MultiReadLock.h
class MultiReadLock {
public:
    long EnterWrite();                                                 // 0x00bbb660
    long LeaveWrite();                                                 // 0x00bbb6a0
    long GetWriteDepth() const { return m_writeDepth; }
private:
    char  m_section[0x18];
    long  m_writeDepth;                                                // +0x18
    void* m_noWriterEvent;
    long  m_readers;
};
struct Game {
    char pad[0x130];
    MultiReadLock m_lock;                                              // +0x130
    hkWorld* world;                                                    // +0x154
    // Both ways do the same; see World.h.
    void LeaveWrite()
    {
        if (m_lock.GetWriteDepth() == 1)
            m_lock.LeaveWrite();
        else
            m_lock.LeaveWrite();
    }
};
extern Game* g_game;
struct WorldLock {
    char d;
    WorldLock();                                                       // 0x0060e590
    __forceinline ~WorldLock() { g_game->LeaveWrite(); }
};

__forceinline void Compose(Transform& o, const Mat3& A, const Mat3& B, const Vec3& p, const Vec3& t)
{
    o[0][0] = B[0][0] * A[0][0] + B[0][1] * A[1][0] + B[0][2] * A[2][0];
    o[1][0] = B[1][0] * A[0][0] + B[1][1] * A[1][0] + B[1][2] * A[2][0];
    o[2][0] = B[2][0] * A[0][0] + B[2][1] * A[1][0] + B[2][2] * A[2][0];
    o[3][0] = p.x * A[0][0] + p.y * A[1][0] + p.z * A[2][0] + t.x;
    o[0][1] = B[0][0] * A[0][1] + B[0][1] * A[1][1] + B[0][2] * A[2][1];
    o[1][1] = B[1][0] * A[0][1] + B[1][1] * A[1][1] + B[1][2] * A[2][1];
    o[2][1] = B[2][0] * A[0][1] + B[2][1] * A[1][1] + B[2][2] * A[2][1];
    o[3][1] = p.x * A[0][1] + p.y * A[1][1] + p.z * A[2][1] + t.y;
    o[0][2] = B[0][0] * A[0][2] + B[0][1] * A[1][2] + B[0][2] * A[2][2];
    o[1][2] = B[1][0] * A[0][2] + B[1][1] * A[1][2] + B[1][2] * A[2][2];
    o[2][2] = B[2][0] * A[0][2] + B[2][1] * A[1][2] + B[2][2] * A[2][2];
    o[3][2] = p.x * A[0][2] + p.y * A[1][2] + p.z * A[2][2] + t.z;
}
__forceinline void ComposeNamed(Transform& o, const Mat3& A, const Mat3& B, const Vec3& p, const Vec3& t)
{
    o.x.x = B[0][0] * A[0][0] + B[0][1] * A[1][0] + B[0][2] * A[2][0];
    o.y.x = B[1][0] * A[0][0] + B[1][1] * A[1][0] + B[1][2] * A[2][0];
    o.z.x = B[2][0] * A[0][0] + B[2][1] * A[1][0] + B[2][2] * A[2][0];
    o.position.x = p.x * A[0][0] + p.y * A[1][0] + p.z * A[2][0] + t.x;
    o.x.y = B[0][0] * A[0][1] + B[0][1] * A[1][1] + B[0][2] * A[2][1];
    o.y.y = B[1][0] * A[0][1] + B[1][1] * A[1][1] + B[1][2] * A[2][1];
    o.z.y = B[2][0] * A[0][1] + B[2][1] * A[1][1] + B[2][2] * A[2][1];
    o.position.y = p.x * A[0][1] + p.y * A[1][1] + p.z * A[2][1] + t.y;
    o.x.z = B[0][0] * A[0][2] + B[0][1] * A[1][2] + B[0][2] * A[2][2];
    o.y.z = B[1][0] * A[0][2] + B[1][1] * A[1][2] + B[1][2] * A[2][2];
    o.z.z = B[2][0] * A[0][2] + B[2][1] * A[1][2] + B[2][2] * A[2][2];
    o.position.z = p.x * A[0][2] + p.y * A[1][2] + p.z * A[2][2] + t.z;
}
__forceinline void Compose5(Transform& o, const Mat43& a, const Mat3& b, const Vec3& t)
{
    o.x.x = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    o.y.x = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    o.z.x = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    o.position.x = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + t.x;
    o.x.y = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1];
    o.y.y = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1];
    o.z.y = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1];
    o.position.y = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + t.y;
    o.x.z = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    o.y.z = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    o.z.z = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    o.position.z = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + t.z;
}
__forceinline void XfPoint(Vec3& r, const Vec3& p, const Mat3& A, const Vec3& t)
{
    r.x = p[0] * A[0][0] + p[1] * A[1][0] + p[2] * A[2][0] + t.x;
    r.y = p[0] * A[0][1] + p[1] * A[1][1] + p[2] * A[2][1] + t.y;
    r.z = p[0] * A[0][2] + p[1] * A[1][2] + p[2] * A[2][2] + t.z;
}
__forceinline Vec3 XfPointV(const Vec3& p, const Mat3& A, const Vec3& t) { Vec3 r; XfPoint(r, p, A, t); return r; }
__forceinline void Rot(Vec3& r, const Vec3& p, const Mat3& A)
{
    r.x = p.x * A[0][0] + p.y * A[1][0] + p.z * A[2][0];
    r.y = p.x * A[0][1] + p.y * A[1][1] + p.z * A[2][1];
    r.z = p.x * A[0][2] + p.y * A[1][2] + p.z * A[2][2];
}
__forceinline void Lerp(Vec3& r, const Vec3& a, const Vec3& b, float t)
{
    float s = g_one - t;
    r[0] = a[0] * s + b[0] * t;
    r[1] = a[1] * s + b[1] * t;
    r[2] = a[2] * s + b[2] * t;
}
__forceinline void BlendPlaces(Vec3& r, Quat& q, const Vec3& a, const Quat& qa, const Vec3& b, const Quat& qb, float t)
{
    Lerp(r, a, b, t);
    q.Slerp(qa, qb, t);
}
__forceinline void BlendPlaces2(Vec3& r, Quat& q, const Vec3& a, const Quat& qa, const Vec3& b, const Quat& qb, float t) { BlendPlaces(r, q, a, qa, b, qb, t); } // FILLER
__forceinline void BlendPlaces3(Vec3& r, Quat& q, const Vec3& a, const Quat& qa, const Vec3& b, const Quat& qb, float t) { BlendPlaces2(r, q, a, qa, b, qb, t); } // FILLER


__forceinline hkBool FitsWorld(hkWorld* world, const hkCollidable* coll, const Xf16& xf, const hkVector4& to)
{
            hkAabb wa;
            world->bp->getExtents(wa.mn, wa.mx);
            Xf16 t2(xf);
            hkAabb a1, a2;
            coll->shape->getAabb(t2, 1.1920929e-07f, a1);
            t2.d = to;
            coll->shape->getAabb(t2, 1.1920929e-07f, a2);
            a1.includePoint(a2.mn);
            a1.includePoint(a2.mx);
            int mask;
            {
                int x = wa.mn.x <= a1.mn.x ? 8 : 0;
                int y = wa.mn.y <= a1.mn.y ? 4 : 0;
                int z = wa.mn.z <= a1.mn.z ? 2 : 0;
                int w = wa.mn.w <= a1.mn.w ? 1 : 0;
                mask = w | z | y | x;
            }
            int x1 = a1.mx.x <= wa.mx.x ? 8 : 0;
            int y1 = a1.mx.y <= wa.mx.y ? 4 : 0;
            int z1 = a1.mx.z <= wa.mx.z ? 2 : 0;
            int w1 = a1.mx.w <= wa.mx.w ? 1 : 0;
            int m1 = w1 | z1 | y1 | x1;
            return ((m1 & mask) & 0xe) == 0xe;
}
extern const float g_zero, g_epsilon, g_halfPi, g_two;
inline bool Near(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_epsilon;
}

__declspec(noinline) Angles& Angles::FromVector(const Vec3& v)
{
    float zero = g_zero;
    float horizontalSq = v.x * v.x + v.z * v.z;
    distance = sqrtf(v.y * v.y + horizontalSq);
    if (Near(distance, zero)) {
        yaw = zero;
        pitch = zero;
        return *this;
    }
    float horizontal = sqrtf(horizontalSq);
    if (Near(horizontal, zero)) {
        yaw = zero;
        pitch = v.y > zero ? -g_halfPi : g_halfPi;
        return *this;
    }
    yaw = zero;
    pitch = zero;
    if (!Near(v.x, zero) || !Near(v.z, zero))
        yaw = atan2f(v.x, v.z);
    if (!Near(v.y, zero) || !Near(horizontal, zero))
        pitch = -atan2f(v.y, horizontal);
    return *this;
}



struct CamCtrl {
    char pad0[0xc];
    unsigned handle;                 // 0x0c
    char pad10[0x7c - 0x10];
    Vec3 angles;                     // 0x7c
    int pad88[2];
    Vec3 target;                     // 0x90
    int pad9c[2];
    float fa4, fa8;                  // 0xa4
    Vec3 offset;                     // 0xac
    Vec3 saved;                      // 0xb8
    char padc4[0xd0 - 0xc4];
    char fd0;                        // 0xd0
    char fd1;
    unsigned char fd2;               // 0xd2
    char padd3[0x108 - 0xd3];
    Fader fader;                     // 0x108
    char pad118[0x124 - 0x118];
    char f124;                       // 0x124
    char pad125[3];
    float f128;                      // 0x128
    Blend* blendA;                   // 0x12c
    Blend* blendB;                   // 0x130
    char pad134[0x148 - 0x134];
    float f148;                      // 0x148
    hkPhantom* phantom;              // 0x14c
    char pad150[4];
    float timer;                     // 0x154
    float blend;                     // 0x158
    int state;                       // 0x15c
    int count;                       // 0x160
    AngleSpring spring;              // 0x164
    float rate;                      // 0x194
    float delay;                     // 0x198
    float rate2;                     // 0x19c
    float f1a0; char pad1a4[4];
    float f1a8, f1ac, f1b0, f1b4, f1b8, f1bc;

    Char* ResolveOrCreateLinked();
    void ApplyConnectParams(Char* c);
    bool IsHandleEqual(Char* c);
    bool CanActivateChild();
    void Track(float dt, Vec3* tgt, unsigned char f, float* a, float* b, Vec3* out);
    __declspec(noinline) void SetStateWithDelay(bool on, float d);
    void Update(float dt, float dt2);
};

struct Cam2H { char pad[0x11c]; unsigned handle; char pad_120[0xf9c - 0x120]; int mode; };
__forceinline Cam2H* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Cam2H* o = (Cam2H*)q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = (Target*)o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (Cam2H*)e.obj;
  return 0;
}
__forceinline Cam2H* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Cam2H* o = (Cam2H*)q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = (Target*)o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (Cam2H*)e.obj;
  return 0;
}
void CamCtrl::SetStateWithDelay(bool on, float d)
{
  Cam2H* e = ResolveMid(&g_HandleTable[handle & 0xffff], handle);
  Cam2H* o = ResolvePre(&g_HandleTable[e->handle & 0xffff], e->handle);
  if (on) {
    if (state != 1) {
      state = 1;
      count = 3;
      if (d > 0.0f) rate = d;
      else rate = f1a0;
    }
  } else {
    fd0 = true;
    fd1 = false;
    if (o) o->mode = 2;
    offset = Vec3(saved.x, saved.y, saved.z);
  }
}

// FUNCTION: 008f7160
void CamCtrl::Update(float dt, float dt2)
{
    Mgr* mgr = g_mgr;
    volatile HandleEntry* qe = &g_HandleTable[handle & 0xffff];
    Target* o = qe->obj; unsigned tg = qe->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = handle;
    e.tag = tg;
    unsigned __int64 ea = e.tag;
    unsigned __int64 eb = hh;
    if (ea != eb) return;
    Target* tgt = e.obj;
    if (tgt == 0) return;
    if (tgt->count <= 0) return;
    Camera* cam = tgt->link->Get();
    if (cam == 0) return;
    Char* ch = ResolveOrCreateLinked();
    if (ch == 0) return;
    if (ch->HasPart(1))
        ch->GetPart(1)->Activate();
    ApplyConnectParams(ch);
    if (ch->level >= 4)
        ch->SetFlags(0, -0x21);
    bool eq = IsHandleEqual(ch);
    bool use = false;
    bool below = ch->IsBelow(ch->s1c.Key());
    double now = g_clock->now;
    double age = now - ch->time;
    if (eq && ch->IsActive(ch->s1c.Key())) {
        use = true;
    } else {
        if (f1bc < f1b8) use = true;
        if (below && age < 2.0f) use = false;
    }
    PosObj* po = ch->h60.Get();
    if (CanActivateChild()) {
        if (mgr->frozen == 0)
            Track(dt2, &target, fd2, &fa4, &fa8, &angles);
    } else {
        fa8 = 0.0f;
        fa4 = 0.0f;
        angles = target;
    }
    if (state == 1) {
        timer = 0.0f;
        float v = blend - rate * dt2;
        blend = v;
        if (v < 0.0f) v = 0.0f;
        blend = v;
        --count;
        int c = count; count = c < 0 ? 0 : c;
        if (blend <= 0.0f && count <= 0) {
            state = 0;
            SetStateWithDelay(0, 0.0f);
        }
    } else if (state == 2) {
        float v = rate * dt2 + blend;
        blend = v;
        if (v > 1.0f) v = 1.0f;
        blend = v;
        if (v >= 1.0f) state = 0;
    }
    if (f124) {
        Ent* ent = ((EntHandle*)&handle)->Lookup();
        if (ent->IsLocal()) {
            Cam2* c2 = ent->ref.Resolve();
            if (c2) {
                if (f128 == 1.0f) c2->mode = 2;
                else c2->mode = 3;
            }
        }
        f124 = 0;
    }
    
    Transform m;
    if (fd0 == 0 && blendA != 0 && blendB != 0) {
        hkWorld* world = g_game->world;
        float stiff, damp;
        Angles ang;
        Vec3 v;
        float yaw = angles.y;
        ang.distance = 0.0f;
        if (use) {
            stiff = f1a8;
            damp = f1ac;
            ang.pitch = angles.x;
        } else {
            stiff = f1b0;
            damp = f1b4;
            if (!below) {
                ch->CopyVec3Field0xBD0(&v.x);
                ang.FromVector(v);
                yaw = ang.yaw;
            } else {
                if (!(4.0f > age)) goto flat;
                    float vx = ch->vel.x, vy = ch->vel.y, vz = ch->vel.z;
                    v.x = vx * -1.0f; v.y = vy * -1.0f; v.z = vz * -1.0f;
                    ang.FromVector(v);
                    if ((float)fabs(v.y) > 0.85f) {
                    flat:
                        ang.pitch = 0.0f;
                    } else yaw = ang.yaw;
            }
            angles.x = ang.pitch;
            angles.y = yaw;
            angles.z = 0.0f;
        }
        {
        Angle wy;
        wy.v = f148 + yaw;
        wy.Normalize();
        spring.setParams(stiff, damp);
        spring.tgtX = ang.pitch;
        spring.tgtY = wy.v;
        spring.tgtZ = ang.distance;
        }
        spring.update(dt2);
        const AngleSpring& cs = spring;
        float pitch = cs.curX;
        yaw = cs.curY;
        float t = (pitch + 1.5707964f) / 3.1415927f;
        t = t < 0.0f ? 0.0f : (t > 1.0f ? 1.0f : t);
        t = 1.0f - t;
        blendA->SetScaledField(t);
        blendB->SetScaledField(t);
        Vec3 pos;
        Quat qa;
        Vec3 pos2;
        Quat qb;
        Quat q;
        blendA->getTransform(pos, qa);
        blendB->getTransform(pos2, qb);
        float f = blend;
        q.Slerp(qa, qb, f);
        timer += dt2;
        if (timer > delay) {
            blend = rate2 * dt2 + f;
            blend = blend > 1.0f ? 1.0f : blend;
        }
        Vec3 base = po->pos;
        float hgt = ch->Height();
        float eye = ch->EyeHeight();
        float drop = hgt - eye;
        base.y = base.y - drop;
        Vec3 e1;
        e1.x = 0.0f; e1.y = yaw; e1.z = 0.0f;
        Mat3 A;
        A.SetFromEulerAngles(e1);
        Mat3 B;
        B.FromQuat(qa);
        Transform m0;
        Compose(m0, A, B, pos, base);
        Vec3 to;
        
        to = XfPointV(pos2, A, base);
        Vec3 lp;
        if (phantom != 0) {
            WorldLock lock;
            hkTransform xf;
            Matrix_CopyTransform(&xf, m0);
            phantom->setTransform(xf);
            hkVector4 to4;
            Struct_CopyWithZeroTail(&to4, &to);
            hkLinearCastInput in;
            in.maxExtraPenetration = 1.1920929e-07f;
            in.startPointTolerance = 1.1920929e-07f;
            in.to = to4;
            const hkCollidable* coll = &phantom->coll;
            hkClosestCdPointCollector hit;
            if (FitsWorld(world, coll, xf.x, in.to)) {
                world->linearCast(coll, &in, &hit, 0);
                if (hit.hasHit() && hit.dist < blend) {
                    if (state == 2) state = 0;
                    blend = hit.dist;
                    timer = 0.0f;
                }
            }
            f = blend;
            BlendPlaces3(lp, q, pos, qa, pos2, qb, f);
        } else {
            blend = 1.0f;
            BlendPlaces3(lp, q, pos, qa, pos2, qb, 1.0f);
        }
        Mat43 C(q, lp);
        Compose5(m, C, A, base);
        cam->SetMatrix(&m);
    } else {
        Vec3 op = po->pos;
        Mat3 R(angles);
        Singleton_GetGlobalTable();
        Vec3 e2(0.0f, angles.y, 0.0f);
        Mat3 Y(e2);
        Vec3 pos2, pos;
        Rot(pos2, offset, Y);
        pos = *Singleton_GetGlobalTable();
        pos.y += ch->EyeHeight();
        pos.x += pos2.x;
        pos.y += pos2.y;
        pos.z += pos2.z;
        Mat3 G(Static_GetInitBlock());
        ComposeNamed(m, G, R, op, pos);
        cam->SetMatrix(&m);
    }
    if (cam->mode > 2) {
        Info* inf = Connect_EnsureInitAndGet();
        float ra, rb, fov, aspect;
        cam->GetRecordFields(&ra, &rb, &fov, &aspect, 0);
        cam->BuildPerspective(inf->zn, inf->zf, fov, aspect, 2);
    }
    if (CanActivateChild())
        e.obj->Update(dt);
    cam->Commit(-1);
    if (!fader.done()) {
        Fader& fd = fader;
        fd.step(dt);
        if (fader.active) fd.update();
        cam->Class_SetFieldAndNotifyAll(fd.val, 0);
    }
    if (mgr->IsOn())
        mgr->listener->Notify(cam, dt);
}

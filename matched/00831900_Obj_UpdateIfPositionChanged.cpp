// STATUS: MATCH
// DOES: [Weapons] Mission script action that creates a weapon where the character stands and gives it to him.
// NAME: sr::Action_Weapon::GiveWeapon
// Obj_UpdateIfPositionChanged
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct __declspec(align(16)) Mat { float r[9]; Vec3 pos; Vec3 Pos() const { return Vec3(pos.x, pos.y, pos.z); } };
struct Euler { float a, b, c; void FromMat(const Mat& m); };
struct Handle { int a; int b; bool operator!=(const Handle& o) const { return a != o.a || b != o.b; } };
extern Handle g_nullHandle;
struct Mgr { int Make(const Handle* h, const Vec3* p, const Euler* e, int f); };
extern Mgr* g_mgr;
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void GetMatrix(Mat* m);
};
struct Obj2 : Obj { };
struct Self { char p0[0x60]; Handle h; void Update(Obj* o); };
// FUNCTION: 00831900
void Self::Update(Obj* o)
{
    if (h != g_nullHandle) {
        Mgr* m = g_mgr;
        Mat mat;
        o->GetMatrix(&mat);
        Euler e;
        e.FromMat(mat);
        Vec3 p = mat.Pos();
        int r = m->Make(&h, &p, &e, 1);
        ((void (__thiscall*)(Obj*, int, int))(*(void***)o)[0x278 / 4])(o, r, 7);
    }
}

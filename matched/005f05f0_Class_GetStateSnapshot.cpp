// STATUS: MATCH
// DOES: [AI] Returns the place of the next path point of an AI character.
// NAME: gaia::AIMovement::GetNextPoint
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};


extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Elem {
    char pad_0[0x14];
    Vec3 v;
    char pad_20[4];
};

struct Track {
    char pad_0[0xa4c];
    Elem* first;
    Elem* last;
    bool TryLock();
    void Check();
    void Unlock();
    unsigned Size() { Check(); return first == 0 ? 0 : last - first; }
    Elem* Data() { Check(); return first; }
};

struct Cls {
    volatile int type;
    char pad_4[0x4c];
    unsigned idx;
    char pad_54[0x20];
    Track* t74;
    Track* t78;
    Track* Get() { return type == 6 ? t78 : t74; }
    Vec3 GetStateSnapshot();
};

// FUNCTION: 005f05f0
Vec3 Cls::GetStateSnapshot()
{
    static Vec3 z(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c);
    Vec3 r(z);
    Track* t = Get();
    if (t->TryLock()) {
        if (idx + 1 < Get()->Size())
            r = t->Data()[idx + 1].v;
        else
            r = t->Data()[idx].v;
        t->Unlock();
    }
    return r;
}

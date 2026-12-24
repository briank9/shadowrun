// STATUS: MATCH
// DOES: [AI] Finds the bot of a platoon nearest to a point, with a preference for certain kinds of bots.
// NAME: sr::srPlatoon::FindNearestBot
struct Vec3 { float x, y, z; };
inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
struct Xform { char pad[0x24]; Vec3 pos; };
struct Entry {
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
    virtual bool IsDead();   // 0xec
    virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual void w75(); virtual void w76(); virtual void w77(); virtual void w78(); virtual void w79(); virtual void w80(); virtual void w81(); virtual void w82(); virtual void w83(); virtual void w84(); virtual void w85(); virtual void w86(); virtual void w87(); virtual void w88(); virtual void w89(); virtual void w90(); virtual void w91(); virtual void w92(); virtual void w93(); virtual void w94(); virtual void w95(); virtual void w96(); virtual void w97(); virtual void w98(); virtual void w99(); virtual void w100(); virtual void w101(); virtual void w102(); virtual void w103(); virtual void w104(); virtual void w105(); virtual void w106(); virtual void w107(); virtual void w108(); virtual void w109(); virtual void w110(); virtual void w111(); virtual void w112(); virtual void w113(); virtual void w114();
    virtual Xform* GetXform();   // 0x1cc
    bool Flag5D();    // 0x7700d0
    bool Flag340();   // 0x7700b0
};

struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

__forceinline Entry* FirstAlive(Cache* c) {
    CacheIter it2(c);
    it2.Reset();
    Entry* e;
    do {
        e = it2.Next();
        if (!e) return 0;
        it2.Release();
    } while (e->IsDead());
    return e;
}
struct Queue {
    char pad_0[0x1f8];
    char cache[1];
    Entry* FindNearestByFilter(const Vec3* p, int mode);
};

// FUNCTION: 00846330
Entry* Queue::FindNearestByFilter(const Vec3* p, int mode) {
    __declspec(align(8)) CacheIter it((Cache*)cache);
    it.Reset();
    Entry* best = 0;
    float bestD = 3.402823466e+38F;
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->IsDead()) continue;
        bool full = true;
        switch (mode) {
        case 1: if (e->Flag5D()) full = false; break;
        case 2: if (!e->Flag5D()) full = false; break;
        case 3: if (e->Flag340()) full = false; break;
        case 4: if (!e->Flag340()) full = false; break;
        }
        Vec3 d = *p - e->GetXform()->pos;
        float s = d.y * d.y + d.x * d.x + d.z * d.z;
        float d2 = d.y * d.y + d.x * d.x + d.z * d.z;
        if (!full) s *= 3.0;
        if (bestD > s) {
            bestD = d2;
            best = e;
        }
    }
    if (!best) { Entry* r = FirstAlive((Cache*)cache); if (r != 0) return r; return 0; }
    return best;
}
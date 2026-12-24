// STATUS: MATCH
// DOES: [AI] Finds the living member of a squad farthest from a point.
// NAME: sr::srSquad::FindFarthestMember
struct Vec3 { float x, y, z; };
struct Phys { char pad_0[0x24]; Vec3 pos; };

struct Entry {
    virtual void v0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual bool IsDead();
    virtual void t60();
    virtual void t61();
    virtual void t62();
    virtual void t63();
    virtual void t64();
    virtual void t65();
    virtual void t66();
    virtual void t67();
    virtual void t68();
    virtual void t69();
    virtual void t70();
    virtual void t71();
    virtual void t72();
    virtual void t73();
    virtual void t74();
    virtual void t75();
    virtual void t76();
    virtual void t77();
    virtual void t78();
    virtual void t79();
    virtual void t80();
    virtual void t81();
    virtual void t82();
    virtual void t83();
    virtual void t84();
    virtual void t85();
    virtual void t86();
    virtual void t87();
    virtual void t88();
    virtual void t89();
    virtual void t90();
    virtual void t91();
    virtual void t92();
    virtual void t93();
    virtual void t94();
    virtual void t95();
    virtual void t96();
    virtual void t97();
    virtual void t98();
    virtual void t99();
    virtual void t100();
    virtual void t101();
    virtual void t102();
    virtual void t103();
    virtual void t104();
    virtual void t105();
    virtual void t106();
    virtual void t107();
    virtual void t108();
    virtual void t109();
    virtual void t110();
    virtual void t111();
    virtual void t112();
    virtual void t113();
    virtual void t114();
    virtual Phys* VPhys();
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

struct Pool {
    char pad_0[0x8c];
    char cache[1];
    Entry* FindFarthestToPoint(const Vec3* p);
};

// FUNCTION: 00849f00
Entry* Pool::FindFarthestToPoint(const Vec3* p) {
    Entry* best = 0;
    __declspec(align(8)) CacheIter it((Cache*)cache);
    it.Reset();
    float bestD = 0.0f;
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (!e->IsDead()) {
            const Vec3& v = e->VPhys()->pos;
            float dx = p->x - v.x;
            float dy = p->y - v.y;
            float dz = p->z - v.z;
            float d = dx * dx + dy * dy + dz * dz;
            if (bestD < d) { bestD = d; best = e; }
        }
    }
    return best;
}

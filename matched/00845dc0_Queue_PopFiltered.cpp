// STATUS: MATCH
// DOES: [AI] Returns the first living bot of a platoon, if possible one of the wanted kind.
// NAME: sr::srPlatoon::FindFirstBot
// NOTE: _ReadWriteBarrier emits no code; it keeps the compiler from merging the return of the default case with the one of case 3.
// OLD: 98.7% case order 1,3,2,4: neg-pair merge+default@case1; want case2->case4 pos merge
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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

struct Queue {
    char pad_0[0x1f8];
    char cache[1];
    Entry* PopFiltered(int mode);
};

// FUNCTION: 00845dc0
Entry* Queue::PopFiltered(int mode) {
    __declspec(align(8)) CacheIter it((Cache*)cache);
    it.Reset();
    for (;;) {
        Entry* e;
        do {
            e = it.Next();
            if (e == 0) {
                if (mode != 0) return PopFiltered(0);
                return 0;
            }
            it.Release();
        } while (e->IsDead());
        bool ok;
        switch (mode) {
        case 1: if (e->Flag5D()) continue; return e;
        case 2: ok = e->Flag5D(); break;
        case 3: if (e->Flag340()) continue; return e;
        case 4: ok = e->Flag340(); break;
        default: _ReadWriteBarrier(); return e;
        }
        if (!ok) continue;
        
done:
        _ReadWriteBarrier(); 
        return e;
    }
}

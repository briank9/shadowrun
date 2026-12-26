// STATUS: MATCH (cl 13.10 /O2 /Gy + _ReadWriteBarrier + Tn(begin)->id)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes all sound states from a sound object, one after the other.
// NAME: Wwise::Node_RemoveAllStates
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
template<class T> inline T Tn(T x) { return x ? x : x; }
struct Item16 {
    int id;
    int pad[3];
};
struct Queue {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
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
    virtual void v56(); virtual void v57();
    virtual void DrainOne(int id);
    char pad[0x30];
    Item16* begin;
    Item16* end;
    int DrainAll();
};

// FUNCTION: 009ba810
int Queue::DrainAll() {
    while ((unsigned)(end - begin) > 0) {
        _ReadWriteBarrier();
        DrainOne(Tn(begin)->id);
    }
    return 1;
}

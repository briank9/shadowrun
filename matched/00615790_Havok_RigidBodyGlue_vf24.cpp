// FUNCTION: 0x00615790
// STATUS: PARTIAL (73.1%)
struct Item {
    short id;
    char pad[0x32];
};
struct RigidBodyGlue {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual void vf38(int idx);
    char pad4[0x24];
    unsigned int m_mask;
    Item* m_items;
    void vf24(short* p);
};
void RigidBodyGlue::vf24(short* p) {
    short target = *p;
    if (target == -1) return;
    unsigned int mask = m_mask;
    int idx = 0;
    while (mask != 0) {
        if ((mask & 1) && m_items[idx].id == target) {
            vf38(idx);
            return;
        }
        idx++;
        mask >>= 1;
    }
}

// STATUS: MATCH
// DOES: [AI] Tells whether enough bots of a group, and the carrier with them, have reached an area; the longer it takes, the fewer are needed.
// NAME: AI_HasGroupReachedAreaWithCarrier
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                  // 0x11e86d8

struct Agent {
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
    virtual void v38(); virtual void v39(); virtual void v3a();
    virtual bool IsDead();                            // +0xec
    bool InRange(int q);                              // 0x777ae0
};

struct AgentVec {
    int alval;
    Agent** first;
    Agent** last;
    Agent** end;
    AgentVec() : first(0), last(0), end(0) {}
    ~AgentVec() { if (first) Mem_FreeOrRelease(first, g_heap); }
};

struct Squad {
    int CountNotMatching(int k);                      // 0x845eb0
    void Collect(AgentVec* v);                        // 0x8478a0
};

// FUNCTION: 00852680
bool __stdcall Ai_CountNearbyAgents(int q, Squad* sq, float scale, double dist, Agent* ex)
{
    float cnt = 0.0f;
    float total = (float)sq->CountNotMatching(1);
    if (total == 0.0f)
        return true;
    {
        AgentVec v;
        sq->Collect(&v);
        Agent** e = v.last;
        for (Agent** p = v.first; p != e; ++p) {
            Agent* a = *p;
            if (!a->IsDead()) {
                if (a->InRange(q))
                    cnt += 1.0;
                else if (a == ex)
                    return false;
            }
        }
        int need = (int)(total * scale);
        if (need < 1)
            need = 1;
        if (dist > 30.0)
            need += (int)((dist - 30.0) / -5.0);
        if (cnt >= (float)need)
            return true;
        return false;
    }
}

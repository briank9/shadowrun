// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Packs the round number, team scores and player statistics for the other players.
// NAME: sr::srGameType::CreateNetworkState
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap_1942e4c;

struct Item;
struct ItemList {
    unsigned int Count();
    Item* Get(unsigned int i);
};
struct Child {
    char pad_0[0x1c];
    ItemList list;
};

struct Result {
    int f_0;
    char f_4;
    char f_5;
    int pad_8[9];
    Result() throw();
    void SetChild(unsigned int i, Child* c);
    void AddItem(Item* it);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap_1942e4c);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
};

struct Src {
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
    virtual unsigned int ChildCount();
    char pad_4[0xc0];
    char f_c4;
    char f_c5;
    char pad_c6[2];
    int f_c8;
    Child* GetChild(unsigned int i);
    Result* Build();
};

// FUNCTION: 0075daa0 ?Build@Src@@QAEPAUResult@@XZ
Result* Src::Build()
{
    Result* r = new Result();
    r->f_0 = f_c8;
    r->f_4 = f_c5;
    r->f_5 = f_c4;
    unsigned int n = ChildCount();
    for (unsigned int i = 0; i < n; i++)
        r->SetChild(i, GetChild(i));
    for (unsigned int i = 0; i < n; i++) {
        unsigned int m = GetChild(i)->list.Count();
        for (unsigned int j = 0; j < m; j++)
        {
            ItemList* l = &GetChild(i)->list;
            r->AddItem(l->Get(j));
        }
    }
    return r;
}

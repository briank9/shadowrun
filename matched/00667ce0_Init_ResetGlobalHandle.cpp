// STATUS: MATCH
// NAME: Netlib::StatisticsWriter::~StatisticsWriter
// DOES: [Network] Destroys the object that sends match results: clears the global pointer to it and empties its list.
extern int DAT_015405a8;

struct ListMgr {
    void List_FreeAllNodesCounted(void);
};

struct InitObj {
    char pad_0[4];
    void Init_ResetGlobalHandle(void);
};

// FUNCTION: 00667ce0
void InitObj::Init_ResetGlobalHandle(void)
{
    DAT_015405a8 = 0;
    ((ListMgr*)((char*)this + 4))->List_FreeAllNodesCounted();
}

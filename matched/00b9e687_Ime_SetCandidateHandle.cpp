// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Shows the changed input suggestions of Windows in the open list and chooses the right entry.
// NAME: XuiMultilineEdit_ChangeCandidates
struct Candidate { int pad[3], mode, index; };
struct Record { int tag; Candidate *candidate; };
extern int kind;
extern void *__stdcall Find(void *, int);
extern void __stdcall GetRecord(void *, Record **);
extern void __stdcall SetIndex(void *, int);
extern void __stdcall SetMode(void *, int);
struct Ime {
    char pad[0xf0];
    void *object;
    char pad2[0x108 - 0xf4];
    Candidate *candidate;
    int Init(int);
    int Set(int);
};

// FUNCTION: 00b9e687
int Ime::Set(int value) {
    int status = Init(value);
    if (status < 0) return status;
    void *target = Find(object, kind);
    if (!target) return 0x8000ffff;
    Record *record;
    GetRecord(target, &record);
    record->candidate = candidate;
    SetIndex(object, candidate->index);
    SetMode(object, candidate->mode);
    return status;
}
